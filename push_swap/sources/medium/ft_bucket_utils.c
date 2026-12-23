/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bucket_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:12:50 by spoernba          #+#    #+#             */
/*   Updated: 2026/12/13 15:28:04 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

static void	ft_push_bucket(t_problem *prob, int start, int count)
{
	int	limit;

	limit = start + count;
	while (count > 0)
	{
		if (prob->a->head->index >= start && prob->a->head->index < limit)
		{
			if (prob->b->size >= 2)
				ft_b_bucket_rotations(prob, ft_count_steps(prob->b,
						prob->a->head->value));
			ft_push_b(prob);
			if (prob->b->size == 2
				&& prob->b->head->value < prob->b->head->next->value)
				ft_swap_b(prob);
			count--;
		}
		else
			ft_rotate_a(prob);
	}
}

static int	ft_bucket_size(int bucket_id, int nr_buckets, int total)
{
	int	bucket_size;
	int	rest;

	bucket_size = total / nr_buckets;
	rest = total - (nr_buckets - 1) * bucket_size;
	if (bucket_id == nr_buckets - 1)
		return (rest);
	return (bucket_size);
}

void	ft_push_items(t_problem *prob, int total, int nr_buckets)
{
	int	bucket_id;
	int	start;
	int	size;

	bucket_id = 0;
	while (bucket_id < nr_buckets)
	{
		start = bucket_id * (total / nr_buckets);
		size = ft_bucket_size(bucket_id, nr_buckets, total);
		ft_push_bucket(prob, start, size);
		bucket_id++;
	}
}

int	ft_nr_buckets(int total)
{
	if (total <= 10)
		return (1);
	if (total > 10 && total <= 100)
		return (5);
	if (total > 100 && total <= 500)
		return (10);
	return (25);
}
