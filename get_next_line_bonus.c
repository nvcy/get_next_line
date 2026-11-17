/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghad <amerghad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:15:33 by amerghad          #+#    #+#             */
/*   Updated: 2026/11/17 18:57:01 by amerghad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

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
	static char	*keeper[FD_MAX];
	char		*line;
	int			end;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	end = 1;
	while (end > 0 && !find_newline(keeper[fd]))
		end = buffer_read(fd, &keeper[fd]);
	if (end == -1)
		return (free(keeper[fd]), keeper[fd] = NULL, NULL);
	line = extractline(keeper[fd], end);
	if (!line)
		return (NULL);
	keeper[fd] = update_keeper(keeper[fd]);
	return (line);
}