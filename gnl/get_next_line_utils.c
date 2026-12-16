/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spoernba <spoernba@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 09:09:16 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/16 11:45:45 by spoernba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_strchr(const char *line, int c)
{
	size_t		i;

	i = 0;
	while (line[i] != '\0')
	{
		if (line[i] == (char)c)
			return ((char *)&line[i]);
		i++;
	}
	if ((char)c == '\0')
		return ((char *)&line[i]);
	return (0);
}

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	if (!s)
		return (0);
	while (s[i])
		i++;
	return (i);
}
