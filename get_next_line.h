/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghad <amerghad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 18:41:06 by amerghad          #+#    #+#             */
/*   Updated: 2026/11/05 18:48:20 by amerghad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef GET_NEXT_LINE
# define GET_NEXT_LINE

# include <stdlib.h>
# include <fcntl.h>
#ifndef BUFFER_SIZE
#define BUFFER_SIZE 42
#endif
char	*get_next_line(int fd);
char	*buffer_read(int fd,int size);
char    *join(char *s1, char *s2);
int      ft_strchr(char *s,char c);
char    *line_getter(char *s, int pos);
#endif