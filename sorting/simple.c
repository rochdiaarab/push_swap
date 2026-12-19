/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 16:21:15 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/14 17:07:58 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_pos(t_node *stack)
{
	int		min;
	int		i;
	int		min_pos;
	t_node	*current;

	if (!stack)
		return (-1);
	i = 0;
	min_pos = 0;
	current = stack;
	min = current->value;
	while (current)
	{
		if (current->value < min)
		{
			min = current->value;
			min_pos = i;
		}
		current = current->next;
		i++;
	}
	return (min_pos);
}

void	move_min_to_top(t_node **stack, int min_pos, t_bench *bench)
{
	int	size;
	int	i;

	i = 0;
	size = stack_size(*stack);
	if (min_pos <= size / 2)
	{
		while (i < min_pos)
		{
			ra(stack, bench);
			i++;
		}
	}
	else
	{
		while (i < size - min_pos)
		{
			rra(stack, bench);
			i++;
		}
	}
}

static void	push_min_to_b(t_node **stack_a, t_node **stack_b, t_bench *bench)
{
	int	min_pos;

	min_pos = find_min_pos(*stack_a);
	move_min_to_top(stack_a, min_pos, bench);
	pb(stack_a, stack_b, bench);
}

void	simple_sort(t_node **a, t_node **b, t_bench *bench)
{
	int	size;

	size = stack_size(*a);
	if (size == 2)
		sort_two(a, bench);
	else if (size == 3)
		sort_three(a, bench);
	else if (size > 3)
	{
		while (*a)
			push_min_to_b(a, b, bench);
		while (*b)
			pa(a, b, bench);
	}
}
