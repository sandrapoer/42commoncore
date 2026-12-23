/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:11:07 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/15 10:30:57 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/ft_push_swap.h"

// take a stack and put the node on its top
// if stack is empty node points to itself circularly
void	ft_push(t_stack *stack, t_node *node)
{
	t_node	*last;

	if (stack == NULL || node == NULL)
		return ;
	if (stack->size == 0)
	{
		node->next = node;
		node->prev = node;
	}
	else
	{
		last = stack->head->prev;
		node->next = stack->head;
		node->prev = last;
		last->next = node;
		stack->head->prev = node;
	}
	stack->head = node;
	stack->size++;
}

// remove top node and return it
t_node	*ft_pop(t_stack *stack)
{
	t_node	*top;

	if (stack == NULL || stack->size == 0)
		return (NULL);
	top = stack->head;
	if (stack->size == 1)
		stack->head = NULL;
	else
	{
		top->prev->next = top->next;
		top->next->prev = top->prev;
		stack->head = top->next;
	}
	top->next = top;
	top->prev = top;
	stack->size--;
	return (top);
}

void	ft_push_a(t_problem *prob)
{
	t_node	*node;

	node = ft_pop(prob->b);
	if (node == NULL)
		return ;
	ft_push(prob->a, node);
	if (prob->bench)
		prob->pa++;
	ft_putstr(1, "pa\n");
}

void	ft_push_b(t_problem *prob)
{
	t_node	*node;

	node = ft_pop(prob->a);
	if (node == NULL)
		return ;
	ft_push(prob->b, node);
	if (prob->bench)
		prob->pb++;
	ft_putstr(1, "pb\n");
}
