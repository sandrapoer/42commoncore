/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parsers.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 10:42:42 by sakarama          #+#    #+#             */
/*   Updated: 2026/12/15 22:13:06 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

static int	ft_get_strat(char *strat, t_problem *prob)
{
	if (!ft_strcmp(strat, "--simple") && !prob->stratno)
	{
		prob->strategy = 's';
		++prob->stratno;
		--prob->adapt;
	}
	else if (!ft_strcmp(strat, "--medium") && !prob->stratno)
	{
		prob->strategy = 'm';
		++prob->stratno;
		--prob->adapt;
	}
	else if (!ft_strcmp(strat, "--complex") && !prob->stratno)
	{
		prob->strategy = 'c';
		++prob->stratno;
		--prob->adapt;
	}
	else if (!ft_strcmp(strat, "--bench") && !prob->bench)
		++prob->bench;
	else if (!ft_strcmp(strat, "--adaptive") && !prob->stratno)
		++prob->stratno;
	else if (ft_strcmp(strat, "--adaptive") || prob->stratno || prob->bench)
		return (-1);
	return (0);
}

static int	ft_only_number(char *candidate)
{
	int	i;

	i = 0;
	if (candidate[i] == '-' || candidate[i] == '+')
		++i;
	if (candidate[i] == '\0')
		return (-1);
	while (candidate[i])
	{
		if (candidate[i] < '0' || candidate[i] > '9')
			return (-1);
		++i;
	}
	return (0);
}

static int	ft_get_candidate_len(char **candidates)
{
	int	res;

	res = 0;
	while (candidates[res])
		++res;
	return (res);
}

static int	ft_get_numbers(char *nb, t_problem *prob)
{
	int		n;
	char	**candidates;
	int		candidates_len;
	int		i;

	candidates = ft_split(nb);
	if (!candidates)
		return (-1);
	i = -1;
	candidates_len = ft_get_candidate_len(candidates);
	while (candidates[++i])
	{
		if (ft_only_number(candidates[i]) == -1)
			return (ft_free_numbers(candidates_len, candidates), -1);
		n = ft_atoi(candidates[i]);
		if (n == 0 && ft_strcmp(candidates[i], "0") != 0)
			return (ft_free_numbers(candidates_len, candidates), -1);
		if (ft_found_value(n, prob->a))
			return (ft_free_numbers(candidates_len, candidates), -1);
		if (ft_add_node(n, prob->a) == -1)
			return (ft_free_numbers(candidates_len, candidates), -1);
	}
	ft_free_numbers(i, candidates);
	return (0);
}

int	ft_parse_input(char **args, int n, t_problem *prob)
{
	int	i;

	i = -1;
	while (++i < n)
	{
		if (args[i][0] == '\0')
			return (-1);
		if (args[i][0] == '-' && args[i][1] == '-')
		{
			if (ft_get_strat(args[i], prob) == -1)
				return (-1);
		}
		else if (ft_get_numbers(args[i], prob) == -1)
			return (-1);
	}
	if (!prob->a->head)
		return (-1);
	prob->disorder = ft_compute_disorder(prob->a);
	if (prob->strategy == 'a')
		ft_adapt_strategy(prob);
	return (0);
}
