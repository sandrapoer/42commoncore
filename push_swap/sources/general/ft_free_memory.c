/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_memory.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 14:46:37 by sakarama          #+#    #+#             */
/*   Updated: 2026/12/13 14:55:17 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

void	*ft_free_numbers(size_t j, char **res)
{
	size_t	i;

	i = 0;
	while (i < j)
	{
		free(res[i]);
		++i;
	}
	free(res);
	return (NULL);
}

static void	ft_free_stack(t_stack *stack)
{
	t_node	*helper;
	t_node	*to_free;

	if (!stack)
		return ;
	if (stack->head)
	{
		if (stack->head->prev)
			stack->head->prev->next = NULL;
		to_free = stack->head;
		while (to_free)
		{
			helper = to_free;
			to_free = helper->next;
			free(helper);
		}
	}
	free(stack);
}

void	ft_free_problem(t_problem *prob)
{
	if (!prob)
		return ;
	ft_free_stack(prob->a);
	ft_free_stack(prob->b);
	free(prob);
}
