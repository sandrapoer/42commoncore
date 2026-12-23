/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bucket.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:12:39 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/13 15:28:56 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

static void	ft_pull_out_buckets(t_problem *prob)
{
	ft_b_bucket_rotations(prob, ft_max(prob->b));
	while (prob->b->size > 0)
		ft_push_a(prob);
}

void	ft_b_bucket_rotations(t_problem *prob, int steps)
{
	int	last;

	last = prob->b->size - steps;
	if (steps <= prob->b->size / 2)
	{
		while (steps > 0)
		{
			ft_rotate_b(prob);
			steps--;
		}
	}
	else
	{
		while (last > 0)
		{
			ft_rev_rotate_b(prob);
			last--;
		}
	}
}

void	ft_bucket(t_problem *prob)
{
	int	total;
	int	nr_buckets;

	if (prob->a->size <= 3)
		return (ft_sort_three(prob));
	total = prob->a->size;
	nr_buckets = ft_nr_buckets(total);
	ft_init_indexes(prob->a);
	ft_push_items(prob, total, nr_buckets);
	ft_pull_out_buckets(prob);
}
