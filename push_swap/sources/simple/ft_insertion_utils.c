/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_insertion_utils.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:13:26 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/09 12:36:05 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

int	ft_in_right_place(t_node *node, int value)
{
	if (node->prev->value > value && value > node->value)
		return (1);
	if (node->prev->value < node->value
		&& (value > node->value || value < node->prev->value))
		return (1);
	return (0);
}

int	ft_count_steps(t_stack *b, int head_a)
{
	t_node	*node;
	int		count;

	node = b->head;
	count = 0;
	while (count < b->size && !ft_in_right_place(node, head_a))
	{
		node = node->next;
		count++;
	}
	return (count);
}

int	ft_max(t_stack *stack)
{
	t_node	*node;
	int		count;

	node = stack->head;
	count = 0;
	while (count < stack->size && node->value < node->prev->value)
	{
		node = node->next;
		count++;
	}
	return (count);
}

int	ft_min(t_stack *stack)
{
	t_node	*node;
	int		min;
	int		pos;
	int		i;

	node = stack->head;
	min = node->value;
	pos = 0;
	i = 0;
	while (i < stack->size)
	{
		if (node->value < min)
		{
			min = node->value;
			pos = i;
		}
		node = node->next;
		i++;
	}
	return (pos);
}

void	ft_b_rotations(t_problem *prob, int steps)
{
	while (steps > 0)
	{
		ft_rotate_b(prob);
		steps--;
	}
}
