/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parser_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/15 12:35:20 by sakarama          #+#    #+#             */
/*   Updated: 2026/12/15 10:01:01 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

int	ft_strcmp(char *s1, char *s2)
{
	while (*s1 && *s2)
	{
		if (*s1 - *s2 != 0)
			return (*s1 - *s2);
		++s1;
		++s2;
	}
	return (*s1 - *s2);
}

int	ft_atoi(const char *nptr)
{
	int			sgn;
	long long	num;
	int			i;

	sgn = 1;
	num = 0;
	i = 0;
	if (nptr[i] == 43 || nptr[i] == 45)
		sgn *= (44 - nptr[i++]);
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		num = 10 * num + nptr[i++] - '0';
		if (num * sgn > INT_MAX || num * sgn < INT_MIN)
			return (0);
	}
	return (num * sgn);
}

int	ft_found_value(int nb, t_stack *a)
{
	t_node	*current;
	int		i;

	current = a->head;
	if (!current)
		return (0);
	i = -1;
	while (++i < a->size)
	{
		if (current->value == nb)
			return (1);
		current = current->next;
	}
	return (0);
}

void	ft_adapt_strategy(t_problem *prob)
{
	if (prob->disorder < 0.2)
		prob->strategy = 's';
	else if (prob->disorder >= 0.2 && prob->disorder < 0.5)
		prob->strategy = 'm';
	else
		prob->strategy = 'c';
}

float	ft_compute_disorder(t_stack *a)
{
	int		mistakes;
	int		no_pairs;
	t_node	*current;
	t_node	*next;
	int		i;

	mistakes = 0;
	no_pairs = 0;
	current = a->head;
	i = -1;
	while (++i < a->size)
	{
		next = current->next;
		while (next != a->head)
		{
			no_pairs++;
			if (current->value > next->value)
				++mistakes;
			next = next->next;
		}
		current = current->next;
	}
	if (no_pairs == 0)
		return (0);
	return ((float)mistakes / no_pairs);
}
