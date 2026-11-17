/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_bonus_utils.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amerghad <amerghad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 17:26:06 by amerghad          #+#    #+#             */
/*   Updated: 2026/11/17 17:15:09 by amerghad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static size_t	ft_strcpy(char *dst, char *src, size_t dststart)
{
	size_t	i;

	i = 0;
	if (!dst || !src)
		return (0);
	while (src[i])
	{
		dst[dststart + i] = src[i];
		i++;
	}
	dst[dststart + i] = '\0';
	return (dststart + i);
}

size_t	ft_strlen(char *s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
		i++;
	return (i);
}

char	*joinstr(char *s1, char *s2)
{
	size_t	lens1;
	size_t	lens2;
	char	*joined;

	lens1 = ft_strlen(s1);
	lens2 = ft_strlen(s2);
	joined = malloc(lens1 + lens2 + 1);
	if (!joined)
		return (NULL);
	ft_strcpy(joined, s1, 0);
	ft_strcpy(joined, s2, lens1);
	return (joined);
}

char	*ft_substr(char *s, size_t end)
{
	char	*subed;
	size_t	i;

	if (!s)
		return (NULL);
	subed = malloc(end + 2);
	if (!subed)
		return (NULL);
	i = 0;
	while (s[i] && i <= end)
	{
		subed[i] = s[i];
		i++;
	}
	subed[i] = '\0';
	return (subed);
}
