/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 18:30:18 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/16 18:43:23 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_index_pos(t_node *a)
{
	t_node	*current;
	int		min;
	int		pos;
	int		min_pos;

	current = a;
	min = current->index;
	pos = 0;
	min_pos = 0;
	while (current)
	{
		if (current->index < min)
		{
			min = current->index;
			min_pos = pos;
		}
		current = current->next;
		pos++;
	}
	return (min_pos);
}

void	sort_five(t_node **a, t_node **b, t_bench *bench)
{
	int	pos;

	ft_index_stack(*a);
	while (count_size(*a) > 3)
	{
		pos = find_min_index_pos(*a);
		move_min_to_top(a, pos, bench);
		pb(a, b, bench);
	}
	small_sort(a, 3, bench);
	while (*b)
		pa(a, b, bench);
}
