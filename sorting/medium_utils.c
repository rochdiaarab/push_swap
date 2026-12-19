/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 12:38:07 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/16 18:54:33 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_count_smaller(t_node *a, int value)
{
	int		count;
	t_node	*ptr;

	count = 0;
	ptr = a;
	while (ptr)
	{
		if (ptr->value < value)
			count++;
		ptr = ptr->next;
	}
	return (count);
}

void	ft_index_stack(t_node *a)
{
	t_node	*ptr;

	ptr = a;
	while (ptr)
	{
		ptr->index = ft_count_smaller(a, ptr->value);
		ptr = ptr->next;
	}
}

void	small_sort(t_node **a, int n, t_bench *bench)
{
	if (n == 2)
		sort_two(a, bench);
	else if (n == 3)
		sort_three(a, bench);
}

int	count_size(t_node *a)
{
	t_node	*ptr;
	int		count;

	count = 0;
	ptr = a;
	while (ptr)
	{
		ptr = ptr->next;
		count++;
	}
	return (count);
}
