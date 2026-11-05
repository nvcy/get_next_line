/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghad <amerghad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 18:45:02 by amerghad          #+#    #+#             */
/*   Updated: 2026/11/05 19:34:51 by amerghad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char    *join(char *s1, char *s2)
{
    size_t  len;
    size_t  i;
    char    *s_joined;

    if (!s1 || !s2)
        return (NULL);
    len = 0;
    i = 0;
    while (s1[i++])
        len++;
    i = 0;
    while (s2[i++])
        len++;
    s_joined = malloc(sizeof(char) * (len + 1));
    if (!s_joined)
        return (NULL);
    len = 0;
    i = 0;
    while (s1[i])
        s_joined[len++] = s1[i++];
    i = 0;
    while (s2[i])
        s_joined[len++] = s2[i++];
    s_joined[len] = '\0';
    return (s_joined);
}

char    *buffer_read(int fd, int size)
{
    char    *BUFFER;
    int     bytes;

    BUFFER = malloc(sizeof(char) * (size + 1));
    if (!BUFFER)
        return (NULL);
    bytes = read(fd,BUFFER,size);
    if (bytes <= 0)
	{
		free(BUFFER);
        return (NULL);
	}
    BUFFER[bytes] = '\0';
    return (BUFFER);
}

int  ft_strchr(char *s, char c)
{
    int	i;

	i = 0;
    while (s[i])
	{
	
        if (s[i]==c)
			return (i);
		i++;
	}
	if (c == '\0')
        return (i);
    return (-1);
}

char    *line_getter(char *s, int pos)
{
        char    *line;
        size_t  i;

        line = malloc(sizeof(char)  * (pos + 1));
        if (!line)
            return (NULL);
        i = 0;
        while (i < (size_t) pos)
        {
            line[i] = s[i];
            i++;
        }
        line[i] = '\0';
        return (line);
}