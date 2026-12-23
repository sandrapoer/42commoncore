/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:56:44 by sakarama          #+#    #+#             */
/*   Updated: 2026/12/13 15:19:47 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

static int	ft_count_numbers(char const *s)
{
	size_t	idx;
	size_t	res;

	res = 0;
	idx = 0;
	while (s[idx])
	{
		if (' ' != s[idx] && (!idx || ' ' == s[idx - 1]))
			++res;
		++idx;
	}
	return (res);
}

static char	*ft_get_number(char const *s)
{
	size_t	i;
	size_t	len;
	char	*word;

	len = 0;
	while (s[len] != ' ' && s[len])
		++len;
	word = malloc(len + 1);
	if (!word)
		return (NULL);
	i = 0;
	while (i < len)
	{
		word[i] = s[i];
		++i;
	}
	word[i] = '\0';
	return (word);
}

char	**ft_split(char const *s)
{
	char	**res;
	size_t	count;
	size_t	i;
	size_t	j;

	if (!s)
		return (NULL);
	count = ft_count_numbers(s);
	res = malloc(sizeof(char *) * (count + 1));
	if (!res)
		return (NULL);
	i = 0;
	j = 0;
	while (s[i])
	{
		if (' ' != s[i] && (!i || ' ' == s[i - 1]))
		{
			res[j++] = ft_get_number(s + i);
			if (!res[j - 1])
				return (ft_free_numbers(j, res));
		}
		++i;
	}
	res[j] = NULL;
	return (res);
}
