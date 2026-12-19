/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:59:49 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/14 17:07:31 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap_stack(t_node **stack)
{
	t_node	*first;
	t_node	*second;

	if (!*stack || !(*stack)->next)
		return (0);
	first = *stack;
	second = first->next;
	first->next = second->next;
	second->next = first;
	*stack = second;
	return (1);
}

void	sa(t_node **a, t_bench *bench)
{
	if (!swap_stack(a))
		return ;
	if (!bench || bench->is_print)
		write(1, "sa\n", 3);
	if (bench)
	{
		bench->sa++;
		bench->total_ops++;
	}
}

void	sb(t_node **b, t_bench *bench)
{
	if (!swap_stack(b))
		return ;
	if (!bench || bench->is_print)
		write(1, "sb\n", 3);
	if (bench)
	{
		bench->sb++;
		bench->total_ops++;
	}
}

void	ss(t_node **a, t_node **b, t_bench *bench)
{
	int	moved_a;
	int	moved_b;

	moved_a = swap_stack(a);
	moved_b = swap_stack(b);
	if (!moved_a && !moved_b)
		return ;
	if (!bench || bench->is_print)
		write(1, "ss\n", 3);
	if (bench)
	{
		bench->ss++;
		bench->total_ops++;
	}
}
