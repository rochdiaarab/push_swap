/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:04:08 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/17 16:24:41 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft.h"
# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

/* STRUCTURE */

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}					t_node;

/* STRATEGY */

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}					t_strategy;

/* BENCHMARK */

typedef struct s_bench
{
	int				sa;
	int				sb;
	int				ss;
	int				pa;
	int				pb;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				total_ops;
	int				is_print;
}					t_bench;

/* OPERATIONS */

void				pa(t_node **a, t_node **b, t_bench *bench);
void				pb(t_node **a, t_node **b, t_bench *bench);
void				sa(t_node **a, t_bench *bench);
void				sb(t_node **b, t_bench *bench);
void				ss(t_node **a, t_node **b, t_bench *bench);
void				ra(t_node **a, t_bench *bench);
void				rb(t_node **b, t_bench *bench);
void				rr(t_node **a, t_node **b, t_bench *bench);
void				rra(t_node **a, t_bench *bench);
void				rrb(t_node **b, t_bench *bench);
void				rrr(t_node **a, t_node **b, t_bench *bench);

/* STACK UTILITIES */

int					stack_size(t_node *stack);
t_node				*stack_last(t_node *stack);
void				stack_add_back(t_node **stack, t_node *new);
void				stack_clear(t_node **stack);
int					stack_init(t_node **stack, int *numbers, int size);

/* PARSING - ARGUMENTS */

int					parse_input(int argc, char **argv, t_node **stack);
double	compute_disorder(t_node *a);

/* PARSING - FLAGS */

int					init_strategy(int argc, char **argv, t_strategy *strategy,
						int *bench_enabled);

/* PARSING - UTILS */

int					check_number(char *str);
int					atoi_check_over(char *str, int *result);
int					check_duplicates(t_node *stack, int value);
int					is_flag(char *arg);
void				free_tokens(char **tokens);

/* SORTING */

int					is_sorted(t_node *stack);
void				sort_stack(t_node **stack_a, t_node **stack_b,
						t_strategy strategy, t_bench *bench);

/* SORTING - SIMPLE */

void				simple_sort(t_node **a, t_node **b, t_bench *bench);
void				move_min_to_top(t_node **stack, int min_pos,
						t_bench *bench);

/* SORTING - MEDIUM */

void				medium_sort(t_node **a, t_node **b, t_bench *bench);

/* MEDIUM UTILS */

void				small_sort(t_node **a, int n, t_bench *bench);
void				ft_index_stack(t_node *a);
int					count_size(t_node *a);
void				sort_five(t_node **a, t_node **b, t_bench *bench);

/* SORTING - COMPLEX */

void				radix_sort(t_node **a, t_node **b, t_bench *bench);

/* SORTING - ADAPTIVE */

void				adaptive_sort(t_node **a, t_node **b, t_bench *bench);

/* SORTING - UTILS */

void				sort_two(t_node **a, t_bench *bench);
void				sort_three(t_node **a, t_bench *bench);

/* BENCHMARK UTILS */

void				print_bench(t_bench *bench, double disorder,
						t_strategy strategy);

#endif
