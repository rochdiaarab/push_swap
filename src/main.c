/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:38:50 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/14 17:08:32 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	sort_stack(t_node **stack_a, t_node **stack_b, t_strategy strategy,
		t_bench *bench)
{
	if (strategy == SIMPLE)
		simple_sort(stack_a, stack_b, bench);
	else if (strategy == MEDIUM)
		medium_sort(stack_a, stack_b, bench);
	else if (strategy == COMPLEX)
		radix_sort(stack_a, stack_b, bench);
	else if (strategy == ADAPTIVE)
		adaptive_sort(stack_a, stack_b, bench);
}

static void	run_benchmark(t_node **a, t_node **b, t_strategy strategy)
{
	t_bench	bench;
	double	disorder;

	ft_bzero(&bench, sizeof(t_bench));
	bench.is_print = 1;
	disorder = compute_disorder(*a);
	if (!is_sorted(*a))
		sort_stack(a, b, strategy, &bench);
	print_bench(&bench, disorder, strategy);
}

int	main(int argc, char **argv)
{
	t_node		*stack_a;
	t_node		*stack_b;
	t_strategy	strategy;
	int			bench_enabled;

	stack_a = NULL;
	stack_b = NULL;
	if (argc == 1)
		return (0);
	if (!init_strategy(argc, argv, &strategy, &bench_enabled))
		return (write(2, "Error\n", 6), 1);
	if (!parse_input(argc, argv, &stack_a))
		return (write(2, "Error\n", 6), 1);
	if (bench_enabled)
		run_benchmark(&stack_a, &stack_b, strategy);
	else if (!is_sorted(stack_a))
		sort_stack(&stack_a, &stack_b, strategy, NULL);
	stack_clear(&stack_a);
	stack_clear(&stack_b);
	return (0);
}
