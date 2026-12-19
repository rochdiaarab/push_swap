/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:01:52 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/16 18:59:48 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_node **a, t_bench *bench)
{
	t_node	*prev;
	t_node	*current;

	if (!*a || !(*a)->next)
		return ;
	current = *a;
	while (current->next)
	{
		prev = current;
		current = current->next;
	}
	current->next = *a;
	prev->next = NULL;
	*a = current;
	if (!bench || bench->is_print)
		write(1, "rra\n", 4);
	if (bench)
	{
		bench->rra++;
		bench->total_ops++;
	}
}

void	rrb(t_node **b, t_bench *bench)
{
	t_node	*prev;
	t_node	*current;

	if (!*b || !(*b)->next)
		return ;
	current = *b;
	while (current->next)
	{
		prev = current;
		current = current->next;
	}
	current->next = *b;
	prev->next = NULL;
	*b = current;
	if (!bench || bench->is_print)
		write(1, "rrb\n", 4);
	if (bench)
	{
		bench->rrb++;
		bench->total_ops++;
	}
}

static int	reverse_rotate_stack(t_node **stack)
{
	t_node	*prev;
	t_node	*current;

	if (!*stack || !(*stack)->next)
		return (0);
	current = *stack;
	while (current->next)
	{
		prev = current;
		current = current->next;
	}
	current->next = *stack;
	prev->next = NULL;
	*stack = current;
	return (1);
}

void	rrr(t_node **a, t_node **b, t_bench *bench)
{
	int	moved_a;
	int	moved_b;

	moved_a = reverse_rotate_stack(a);
	moved_b = reverse_rotate_stack(b);
	if (!moved_a && !moved_b)
		return ;
	if (!bench || bench->is_print)
		write(1, "rrr\n", 4);
	if (bench)
	{
		bench->rrr++;
		bench->total_ops++;
	}
}
