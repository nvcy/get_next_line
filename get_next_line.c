/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghad <amerghad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 12:32:52 by amerghad          #+#    #+#             */
/*   Updated: 2026/11/17 17:09:02 by amerghad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static int	find_newline(char *s)
{
	int	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
	{
		if (s[i] == '\n')
			return (1);
		i++;
	}
	return (0);
}

int	buffer_read(int fd, char **keeper)
{
	char	*temples;
	char	*joined;
	int		n_bytes;

	temples = malloc(BUFFER_SIZE + 1);
	if (!temples)
		return (-1);
	n_bytes = read(fd, temples, BUFFER_SIZE);
	if (n_bytes <= 0)
		return (free(temples), n_bytes);
	temples[n_bytes] = '\0';
	joined = joinstr(*keeper, temples);
	free(temples);
	if (!joined)
		return (-1);
	free(*keeper);
	*keeper = joined;
	return (n_bytes);
}

char	*extractline(char *s, int end)
{
	size_t	i;

	if (!s || !*s)
		return (NULL);
	if (end == 0)
		return (ft_substr(s, ft_strlen(s) - 1));
	i = 0;
	while (s[i] && s[i] != '\n')
		i++;
	if (s[i] == '\n')
		return (ft_substr(s, i));
	return (ft_substr(s, i - 1));
}

static char	*update_keeper(char *s)
{
	size_t	i;
	char	*remaining;

	i = 0;
	while (s[i] && s[i] != '\n')
		i++;
	if (!s[i] || !s[i + 1])
		return (free(s), NULL);
	remaining = ft_substr(s + i + 1, ft_strlen(s + i + 1) - 1);
	free(s);
	return (remaining);
}

char	*get_next_line(int fd)
{
	static char	*keeper;
	char		*line;
	int			end;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	end = 1;
	while (end > 0 && !find_newline(keeper))
		end = buffer_read(fd, &keeper);
	if (end == -1)
		return (free(keeper), keeper = NULL, NULL);
	line = extractline(keeper, end);
	if (!line)
		return (NULL);
	keeper = update_keeper(keeper);
	return (line);
}
