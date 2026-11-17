/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghad <amerghad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:13:16 by amerghad          #+#    #+#             */
/*   Updated: 2026/11/17 19:01:06 by amerghad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif
#define FD_MAX 1024

char	*get_next_line(int fd);
int		buffer_read(int fd, char **keeper);
char	*extractline(char *s, int end);
size_t	ft_strlen(char *s);
char	*joinstr(char *s1, char *s2);
char	*ft_substr(char *s, size_t end);

#endif
