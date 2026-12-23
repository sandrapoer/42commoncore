/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:11:39 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/15 10:30:42 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/ft_push_swap.h"

void	ft_rotate(t_stack *stack)
{
	if (stack == 0 || stack->size < 2)
		return ;
	stack->head = stack->head->next;
}

void	ft_rotate_a(t_problem *prob)
{
	ft_rotate(prob->a);
	if (prob->bench)
		prob->ra++;
	ft_putstr(1, "ra\n");
}

void	ft_rotate_b(t_problem *prob)
{
	ft_rotate(prob->b);
	if (prob->bench)
		prob->rb++;
	ft_putstr(1, "rb\n");
}

void	ft_rotate_a_b(t_problem *prob)
{
	ft_rotate(prob->a);
	ft_rotate(prob->b);
	if (prob->bench)
		prob->rr++;
	ft_putstr(1, "rr\n");
}
