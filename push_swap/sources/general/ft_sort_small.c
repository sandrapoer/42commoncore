/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_small.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: spoernba <spoernba@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 15:58:23 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/13 15:58:45 by spoernba         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

void	ft_sort_two(t_problem *prob)
{
	if (prob->a->head->value > prob->a->head->next->value)
		ft_swap_a(prob);
}

void	ft_sort_three(t_problem *prob)
{
	int	x;
	int	y;
	int	z;

	x = prob->a->head->value;
	y = prob->a->head->next->value;
	z = prob->a->head->prev->value;
	if (x < y && y > z && x < z)
	{
		ft_rev_rotate_a(prob);
		ft_swap_a(prob);
	}
	else if (x < y && y > z && x > z)
		ft_rev_rotate_a(prob);
	else if (x > y && y < z && x < z)
		ft_swap_a(prob);
	else if (x > y && y < z && x > z)
		ft_rotate_a(prob);
	else if (x > y && x > z && y > z)
	{
		ft_swap_a(prob);
		ft_rev_rotate_a(prob);
	}
}

void	ft_sort_five(t_problem *prob)
{
	ft_a_rotations(prob, ft_min(prob->a));
	ft_push_b(prob);
	ft_sort_four(prob);
	ft_push_a(prob);
}

void	ft_sort_four(t_problem *prob)
{
	ft_a_rotations(prob, ft_min(prob->a));
	ft_push_b(prob);
	ft_sort_three(prob);
	ft_push_a(prob);
}

void	ft_small(t_problem *prob)
{
	if (prob->a->size == 2)
		return (ft_sort_two(prob));
	if (prob->a->size == 3)
		return (ft_sort_three(prob));
	if (prob->a->size == 4)
		return (ft_sort_four(prob));
	if (prob->a->size == 5)
		return (ft_sort_five(prob));
}
