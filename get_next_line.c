/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghad <amerghad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 18:45:07 by amerghad          #+#    #+#             */
/*   Updated: 2026/11/05 21:47:33 by amerghad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "get_next_line.h"

char *get_next_line(int fd)
{
    static  char *keeper;
    char    *data;
    char    *remaining;
    char    *line;
    int     endofline;

    data = NULL;
    remaining = NULL;
    line = NULL;
    keeper = join("","");
    while ((data = buffer_read(fd,BUFFER_SIZE)) != NULL)
    {
        keeper = join(keeper,data);
        if ((endofline = ft_strchr(keeper,'\n'))!= -1)
        {
            line = line_getter(keeper,endofline + 1);
            remaining = join(&keeper[endofline + 1],"");
            free(keeper);
            keeper = remaining;
            free(data);
            return (line);
        }
    }
    free(keeper);
    return (NULL);
}