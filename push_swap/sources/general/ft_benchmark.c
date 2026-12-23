/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_benchmark.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/28 16:12:55 by sakarama          #+#    #+#             */
/*   Updated: 2026/11/28 17:09:31 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/ft_push_swap.h"

static void	ft_pick_strategy(t_problem *prob)
{
	if (prob->adapt == 1)
	{
		ft_putstr(2, "Adaptive / ");
		if (prob->strategy == 's')
			ft_putstr(2, "O(n²)\n");
		else if (prob->strategy == 'm')
			ft_putstr(2, "O(n√n)\n");
		else if (prob->strategy == 'c')
			ft_putstr(2, "O(nlogn)\n");
	}
	else if (prob->strategy == 's')
		ft_putstr(2, "Simple / O(n²)\n");
	else if (prob->strategy == 'm')
		ft_putstr(2, "Medium / O(n√n)\n");
	else if (prob->strategy == 'c')
		ft_putstr(2, "Complex / O(nlogn)\n");
}

static int	ft_total_ops(t_problem *prob)
{
	int	res;

	res = prob->sa;
	res += prob->sb;
	res += prob->ss;
	res += prob->pa;
	res += prob->pb;
	res += prob->ra;
	res += prob->rb;
	res += prob->rr;
	res += prob->rra;
	res += prob->rrb;
	res += prob->rrr;
	return (res);
}

static void	ft_operations_1(t_problem *prob)
{
	ft_putstr(2, "\n[bench] sa:  ");
	ft_putnb(2, prob->sa);
	ft_putstr(2, "  sb:  ");
	ft_putnb(2, prob->sb);
	ft_putstr(2, "  ss:  ");
	ft_putnb(2, prob->ss);
	ft_putstr(2, "  pa:  ");
	ft_putnb(2, prob->pa);
	ft_putstr(2, "  pb:  ");
	ft_putnb(2, prob->pb);
}

static void	ft_operations_2(t_problem *prob)
{
	ft_putstr(2, "\n[bench] ra:  ");
	ft_putnb(2, prob->ra);
	ft_putstr(2, "  rb:  ");
	ft_putnb(2, prob->rb);
	ft_putstr(2, "  rr:  ");
	ft_putnb(2, prob->rr);
	ft_putstr(2, "  rra:  ");
	ft_putnb(2, prob->rra);
	ft_putstr(2, "  rrb:  ");
	ft_putnb(2, prob->rrb);
	ft_putstr(2, "  rrr:  ");
	ft_putnb(2, prob->rrr);
}

void	ft_send_benchmark(t_problem *prob)
{
	ft_putstr(2, "[bench] disorder:  ");
	ft_putfloat(2, prob->disorder * 100);
	ft_putstr(2, "%\n[bench] strategy:  ");
	ft_pick_strategy(prob);
	ft_putstr(2, "[bench] total_ops:  ");
	ft_putnb(2, ft_total_ops(prob));
	ft_operations_1(prob);
	ft_operations_2(prob);
	ft_putchar(2, '\n');
}
