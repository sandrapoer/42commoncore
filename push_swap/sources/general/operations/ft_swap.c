/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:11:48 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/15 10:30:31 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/ft_push_swap.h"

// ft_swap first two elements of a stack
void	ft_swap(t_stack *stack)
{
	int	tmp;

	if (stack == NULL || stack->size < 2)
		return ;
	tmp = stack->head->value;
	stack->head->value = stack->head->next->value;
	stack->head->next->value = tmp;
}

void	ft_swap_a(t_problem *prob)
{
	ft_swap(prob->a);
	if (prob->bench)
		prob->sa++;
	ft_putstr(1, "sa\n");
}

void	ft_swap_b(t_problem *prob)
{
	ft_swap(prob->b);
	if (prob->bench)
		prob->sb++;
	ft_putstr(1, "sb\n");
}

void	ft_swap_a_b(t_problem *prob)
{
	ft_swap(prob->a);
	ft_swap(prob->b);
	if (prob->bench)
		prob->ss++;
	ft_putstr(1, "ss\n");
}
