/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghad <amerghad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 17:24:42 by amerghad          #+#    #+#             */
/*   Updated: 2026/11/17 19:00:55 by amerghad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*get_next_line(int fd);
int		buffer_read(int fd, char **keeper);
char	*extractline(char *s, int end);
size_t	ft_strlen(char *s);
char	*joinstr(char *s1, char *s2);
char	*ft_substr(char *s, size_t end);

#endif
