/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghad <amerghad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 18:45:07 by amerghad          #+#    #+#             */
/*   Updated: 2026/11/06 18:21:02 by amerghad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */



#include "get_next_line.h"

static int	fill_keeper(int fd, char **s)
{
	char	*dataholder;
	char	*tempkeeper;

	while (ft_strchr(*s, '\n') == -1)
	{
		dataholder = buffer_read(fd, BUFFER_SIZE);
		if (!dataholder)
			return (0);
		tempkeeper = join(*s, dataholder);
		free(dataholder);
		if (!tempkeeper)
			return (-1);
		free(*s);
		*s = tempkeeper;
	}
	return (1);
}

static char	*extract_line(char **s)
{
	size_t	pos;
	char	*line;
	char	*remaining;

	pos = 0;
	while ((*s)[pos] && (*s)[pos] != '\n')
		pos++;
	if ((*s)[pos] == '\n')
		pos++;
	line = line_getter(*s, pos);
	if (!line)
		return (NULL);
	remaining = join(NULL, *s + pos);
	if (!remaining)
	{
		free(line);
		return (NULL);
	}
	free(*s);
	*s = remaining;
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*keeper;
	char		*line;
	int			result;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	result = fill_keeper(fd, &keeper);
	if (result == -1)
	{
		free(keeper);
		keeper = NULL;
		return (NULL);
	}
	if (!keeper || !keeper[0])
	{
		free(keeper);
		keeper = NULL;
		return (NULL);
	}
	line = extract_line(&keeper);
	if (!line)
	{
		free(keeper);
		keeper = NULL;
	}
	return (line);
}
