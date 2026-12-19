/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:00:45 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/14 17:07:27 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate_stack(t_node **stack)
{
	t_node	*temp;
	t_node	*current;

	if (!*stack || !(*stack)->next)
		return (0);
	temp = *stack;
	*stack = (*stack)->next;
	current = *stack;
	while (current->next)
		current = current->next;
	current->next = temp;
	temp->next = NULL;
	return (1);
}

void	ra(t_node **a, t_bench *bench)
{
	if (!rotate_stack(a))
		return ;
	if (!bench || bench->is_print)
		write(1, "ra\n", 3);
	if (bench)
	{
		bench->ra++;
		bench->total_ops++;
	}
}

void	rb(t_node **b, t_bench *bench)
{
	if (!rotate_stack(b))
		return ;
	if (!bench || bench->is_print)
		write(1, "rb\n", 3);
	if (bench)
	{
		bench->rb++;
		bench->total_ops++;
	}
}

void	rr(t_node **a, t_node **b, t_bench *bench)
{
	int	moved_a;
	int	moved_b;

	moved_a = rotate_stack(a);
	moved_b = rotate_stack(b);
	if (!moved_a && !moved_b)
		return ;
	if (!bench || bench->is_print)
		write(1, "rr\n", 3);
	if (bench)
	{
		bench->rr++;
		bench->total_ops++;
	}
}
