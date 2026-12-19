/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:56:35 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/14 17:07:17 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_node **a, t_node **b, t_bench *bench)
{
	t_node	*temp;

	if (!*a)
		return ;
	temp = *a;
	*a = (*a)->next;
	temp->next = *b;
	*b = temp;
	if (!bench || bench->is_print)
		write(1, "pb\n", 3);
	if (bench)
	{
		bench->pb++;
		bench->total_ops++;
	}
}

void	pa(t_node **a, t_node **b, t_bench *bench)
{
	t_node	*temp;

	if (!*b)
		return ;
	temp = *b;
	*b = (*b)->next;
	temp->next = *a;
	*a = temp;
	if (!bench || bench->is_print)
		write(1, "pa\n", 3);
	if (bench)
	{
		bench->pa++;
		bench->total_ops++;
	}
}
