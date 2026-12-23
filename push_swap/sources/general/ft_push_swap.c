/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swap.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 14:14:03 by sakarama          #+#    #+#             */
/*   Updated: 2026/12/15 10:36:33 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

static void	ft_solve(t_problem *prob)
{
	if (prob->strategy == 's')
		ft_insertion(prob);
	else if (prob->strategy == 'm')
		ft_bucket(prob);
	else if (prob->strategy == 'c')
		ft_radix(prob);
	if (prob->bench)
		ft_send_benchmark(prob);
	ft_free_problem(prob);
}

int	main(int argc, char **argv)
{
	t_problem	*prob;

	if (argc == 1)
		return (0);
	prob = malloc(sizeof(t_problem));
	if (!prob)
		return (0);
	if (ft_init_problem(prob) == -1)
	{
		ft_putstr(1, "Error\n");
		return (ft_free_problem(prob), 0);
	}
	if (ft_parse_input(argv + 1, argc - 1, prob) == -1)
	{
		ft_putstr(1, "Error\n");
		return (ft_free_problem(prob), 0);
	}
	if (prob->disorder == 0.0)
		return (ft_free_problem(prob), 0);
	ft_solve(prob);
	return (0);
}
