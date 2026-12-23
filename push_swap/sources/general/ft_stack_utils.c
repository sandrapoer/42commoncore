/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:11:00 by sakarama          #+#    #+#             */
/*   Updated: 2026/12/13 15:21:41 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

static t_node	*ft_new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (node == NULL)
		return (NULL);
	node->value = value;
	node->next = node;
	node->prev = node;
	node->index = 0;
	return (node);
}

static void	ft_push_back(t_stack *stack, t_node *node)
{
	t_node	*last;

	if (stack == NULL || node == NULL)
		return ;
	if (stack->size == 0)
	{
		node->next = node;
		node->prev = node;
		stack->head = node;
	}
	else
	{
		last = stack->head->prev;
		node->next = stack->head;
		node->prev = last;
		last->next = node;
		stack->head->prev = node;
	}
	stack->size++;
}

int	ft_add_node(int n, t_stack *a)
{
	t_node	*node;

	node = ft_new_node(n);
	if (!node)
		return (-1);
	ft_push_back(a, node);
	return (0);
}
