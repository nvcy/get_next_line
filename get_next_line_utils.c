/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghad <amerghad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 18:45:02 by amerghad          #+#    #+#             */
/*   Updated: 2026/11/06 18:21:40 by amerghad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "get_next_line.h"

char	*join(char *s1, char *s2)
{
	size_t	i;
	size_t	j;
	char	*joined;

	if (!s1)
		s1 = "";
	if (!s2)
		s2 = "";
	i = 0;
	j = 0;
	while (s1[i])
		i++;
	while (s2[j])
		j++;
	joined = malloc(sizeof(char) * (i + j + 1));
	if (!joined)
		return (NULL);
	i = 0;
	j = 0;
	while (s1[i])
	{
		joined[i] = s1[i];
		i++;
	}
	while (s2[j])
		joined[i++] = s2[j++];
	joined[i] = '\0';
	return (joined);
}

char	*buffer_read(int fd, int size)
{
	char	*buffer;
	int		bytes;

	buffer = malloc(sizeof(char) * (size + 1));
	if (!buffer)
		return (NULL);
	bytes = read(fd, buffer, size);
	if (bytes <= 0)
	{
		free(buffer);
		return (NULL);
	}
	buffer[bytes] = '\0';
	return (buffer);
}

int	ft_strchr(char *s, char c)
{
	int	i;

	if (!s)
		return (-1);
	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

char	*line_getter(char *s, size_t pos)
{
	char	*line;
	size_t	i;

	line = malloc(sizeof(char) * (pos + 1));
	if (!line)
		return (NULL);
	i = 0;
	while (i < pos)
	{
		line[i] = s[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}
