/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_initializers.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 11:22:55 by sakarama          #+#    #+#             */
/*   Updated: 2026/12/13 15:22:17 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

static void	ft_init_stack(t_stack *stack)
{
	stack->head = NULL;
	stack->size = 0;
}

static void	ft_init_operations(t_problem *prob)
{
	prob->sa = 0;
	prob->sb = 0;
	prob->ss = 0;
	prob->pa = 0;
	prob->pb = 0;
	prob->ra = 0;
	prob->rb = 0;
	prob->rr = 0;
	prob->rra = 0;
	prob->rrb = 0;
	prob->rrr = 0;
}

int	ft_init_problem(t_problem *prob)
{
	prob->a = malloc(sizeof(t_stack));
	if (!prob->a)
		return (-1);
	ft_init_stack(prob->a);
	prob->b = malloc(sizeof(t_stack));
	if (!prob->b)
		return (-1);
	ft_init_stack(prob->b);
	prob->strategy = 'a';
	prob->stratno = 0;
	prob->adapt = 1;
	prob->bench = 0;
	prob->disorder = 0;
	ft_init_operations(prob);
	return (0);
}
