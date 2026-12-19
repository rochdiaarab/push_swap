/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:07:31 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/16 18:53:39 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_el(t_node *a)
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

static int	count_bits(int len)
{
	int	bits;

	bits = 0;
	while ((len - 1) >> bits)
		bits++;
	return (bits);
}

static void	radix_pass(t_node **a, t_node **b, int i, t_bench *bench)
{
	int	j;
	int	len;

	j = 0;
	len = count_el(*a);
	while (j < len)
	{
		if (((*a)->index >> i) & 1)
			ra(a, bench);
		else
			pb(a, b, bench);
		j++;
	}
	while (*b)
		pa(a, b, bench);
}

void	radix_sort(t_node **a, t_node **b, t_bench *bench)
{
	int	i;
	int	len;
	int	max_bits;

	len = count_el(*a);
	if (len < 2)
		return ;
	if (len <= 3)
	{
		small_sort(a, len, bench);
		return ;
	}
	if (len <= 5)
	{
		sort_five(a, b, bench);
		return ;
	}
	ft_index_stack(*a);
	max_bits = count_bits(len);
	i = 0;
	while (i < max_bits && is_sorted(*a) == 0)
	{
		radix_pass(a, b, i, bench);
		i++;
	}
}
