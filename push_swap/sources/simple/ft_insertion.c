/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_insertion.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:13:44 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/13 12:03:20 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

void	ft_a_rotations(t_problem *prob, int steps)
{
	int	last;

	last = prob->a->size - steps;
	if (steps <= prob->a->size / 2)
	{
		while (steps-- > 0)
			ft_rotate_a(prob);
	}
	else
	{
		while (last-- > 0)
			ft_rev_rotate_a(prob);
	}
}

void	ft_insertion(t_problem *prob)
{
	ft_push_b(prob);
	ft_push_b(prob);
	if (prob->b->head->value < prob->b->head->next->value)
		ft_swap_b(prob);
	while (prob->a->size > 0)
	{
		ft_b_rotations(prob, ft_count_steps(prob->b, prob->a->head->value));
		ft_push_b(prob);
	}
	ft_b_rotations(prob, ft_max(prob->b));
	while (prob->b->size > 0)
		ft_push_a(prob);
}
