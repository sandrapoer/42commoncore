/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_swap.h                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sakarama <sakarama@student.42vienna.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 13:57:41 by sakarama          #+#    #+#             */
/*   Updated: 2026/12/15 22:00:07 by sakarama         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PUSH_SWAP_H
# define FT_PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

// every node has an int value a ptr to the next and the prev node
typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*prev;
	struct s_node	*next;
}	t_node;

// the stack type holds a ptr to the head node  == top of stack
// empty stack: head = NULL, size = 0
typedef struct s_stack
{
	t_node	*head;
	int		size;
}	t_stack;

typedef struct s_problem
{
	t_stack	*a;
	t_stack	*b;
	char	strategy;
	int		stratno;
	int		adapt;
	int		bench;
	float	disorder;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}	t_problem;

//output + benchmark
int		ft_putchar(int fd, char c);
int		ft_putstr(int fd, char *str);
int		ft_putnb(int fd, long long nb);
int		ft_putfloat(int fd, float nb);
void	ft_send_benchmark(t_problem *prob);

//functions used to initialize problem and/or stacks
int		ft_init_problem(t_problem *prob);
float	ft_compute_disorder(t_stack *a);
void	ft_init_indexes(t_stack *a);
void	ft_adapt_strategy(t_problem *prob);
int		ft_add_node(int n, t_stack *a);

//parser and utils
int		ft_parse_input(char **args, int n, t_problem *prob);
int		ft_strcmp(char *s1, char *s2);
int		ft_atoi(const char *nptr);
int		ft_found_value(int nb, t_stack *a);
char	**ft_split(char const *s);

//free functions
void	*ft_free_numbers(size_t j, char **res);
void	ft_free_problem(t_problem *prob);

//operations
void	ft_push_a(t_problem *prob);
void	ft_push_b(t_problem *prob);
void	ft_swap_a(t_problem *prob);
void	ft_swap_b(t_problem *prob);
void	ft_swap_a_b(t_problem *prob);
void	ft_rotate_a(t_problem *prob);
void	ft_rotate_b(t_problem *prob);
void	ft_rotate_a_b(t_problem *prob);
void	ft_rev_rotate_a(t_problem *prob);
void	ft_rev_rotate_b(t_problem *prob);
void	ft_rev_rotate_a_b(t_problem *prob);

//operation utils
void	ft_push(t_stack *stack, t_node *node);
t_node	*ft_pop(t_stack *stack);
void	ft_swap(t_stack *stack);
void	ft_rotate(t_stack *stack);
void	ft_rev_rotate(t_stack *stack);

// sort small
void	ft_sort_two(t_problem *prob);
void	ft_sort_three(t_problem *prob);
void	ft_sort_four(t_problem *prob);
void	ft_sort_five(t_problem *prob);
void	ft_small(t_problem *prob);

//insertion
void	ft_insertion(t_problem *prob);
int		ft_in_right_place(t_node *node, int value);
int		ft_count_steps(t_stack *b, int head_a);
int		ft_max(t_stack *stack);
int		ft_min(t_stack *stack);
void	ft_b_rotations(t_problem *prob, int steps);
void	ft_a_rotations(t_problem *prob, int steps);

// bucket
void	ft_bucket(t_problem *prob);
void	ft_push_items(t_problem *prob, int total, int nr_buckets);
int		ft_nr_buckets(int total);
void	ft_b_bucket_rotations(t_problem *prob, int steps);

//radix
void	ft_radix(t_problem *prob);

#endif
