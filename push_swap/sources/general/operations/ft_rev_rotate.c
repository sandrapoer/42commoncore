/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_rotate.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:11:29 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/15 10:30:51 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/ft_push_swap.h"

void	ft_rev_rotate(t_stack *stack)
{
	if (stack == NULL || stack->size < 2)
		return ;
	stack->head = stack->head->prev;
}

void	ft_rev_rotate_a(t_problem *prob)
{
	ft_rev_rotate(prob->a);
	if (prob->bench)
		prob->rra++;
	ft_putstr(1, "rra\n");
}

void	ft_rev_rotate_b(t_problem *prob)
{
	ft_rev_rotate(prob->b);
	if (prob->bench)
		prob->rrb++;
	ft_putstr(1, "rrb\n");
}

void	ft_rev_rotate_a_b(t_problem *prob)
{
	ft_rev_rotate(prob->a);
	ft_rev_rotate(prob->b);
	if (prob->bench)
		prob->rrr++;
	ft_putstr(1, "rrr\n");
}
