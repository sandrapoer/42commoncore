/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_radix.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 15:02:55 by sakarama          #+#    #+#             */
/*   Updated: 2026/12/15 22:42:53 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

static void	ft_one_pass(t_problem *prob, int exp, int a_size)
{
	int	i;

	i = -1;
	while (++i < a_size)
	{
		if ((prob->a->head->index / exp) % 2 == 0)
			ft_push_b(prob);
		else
			ft_rotate_a(prob);
	}
	while (prob->b->size > 0)
		ft_push_a(prob);
}

void	ft_radix(t_problem *prob)
{
	int		exp;
	int		max_a_index;

	if (prob->a->size < 6)
		return (ft_small(prob));
	ft_init_indexes(prob->a);
	max_a_index = prob->a->size - 1;
	exp = 1;
	while (max_a_index / exp > 0)
	{
		ft_one_pass(prob, exp, prob->a->size);
		if (ft_compute_disorder(prob->a) == 0.0)
			return ;
		exp *= 2;
	}
}
