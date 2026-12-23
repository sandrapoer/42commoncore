/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_indexing.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 14:49:39 by sakarama          #+#    #+#             */
/*   Updated: 2026/12/15 22:25:34 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

static void	ft_set_index(t_stack *a, t_node *current)
{
	t_node	*node;
	int		smaller;
	int		i;

	smaller = 0;
	node = a->head;
	i = -1;
	while (++i < a->size)
	{
		if (node->value < current->value)
			++smaller;
		node = node->next;
	}
	current->index = smaller;
}

void	ft_init_indexes(t_stack *a)
{
	t_node	*current;
	int		i;

	current = a->head;
	i = -1;
	while (++i < a->size)
	{
		ft_set_index(a, current);
		current = current->next;
	}
}
