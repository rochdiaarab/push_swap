/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 12:46:16 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/17 16:26:10 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int n)
{
	int	i;

	i = 0;
	while (i * i < n)
		i++;
	if (i * i == n)
		return (i);
	return (i - 1);
}

static void	ft_chunk_stack(t_node **a, t_node **b, int limit, t_bench *bench)
{
	int	j;
	int	chunk;
	int	size;

	j = 1;
	chunk = limit;
	size = count_size(*a);
	while (*a)
	{
		if ((*a)->index < limit && j <= size)
		{
			pb(a, b, bench);
			j++;
		}
		else
			rra(a, bench);
		if (limit == j)
			limit += chunk;
	}
}

static int	search_for_max_index(t_node *b, int *max_pos)
{
	int		max;
	t_node	*ptr;
	int		i;

	i = 1;
	*max_pos = 0;
	max = b->index;
	ptr = b->next;
	while (ptr)
	{
		if (ptr->index > max)
		{
			max = ptr->index;
			*max_pos = i;
		}
		ptr = ptr->next;
		i++;
	}
	return (max);
}

static void	chunk_based_main(t_node **a, t_node **b, t_bench *bench)
{
	int	size;
	int	max;
	int	max_pos;

	size = count_size(*a);
	ft_index_stack(*a);
	ft_chunk_stack(a, b, ft_sqrt(size), bench);
	size = count_size(*b);
	while (*b)
	{
		max = search_for_max_index(*b, &max_pos);
		if ((*b)->index != max)
		{
			if (size / 2 >= max_pos)
				rb(b, bench);
			else
				rrb(b, bench);
		}
		else
		{
			pa(a, b, bench);
			size--;
		}
	}
}

void	medium_sort(t_node **a, t_node **b, t_bench *bench)
{
	int	n;

	n = count_size(*a);
	if (n < 2)
		return ;
	else if (n <= 3)
		small_sort(a, n, bench);
	else if (n <= 5)
		sort_five(a, b, bench);
	else
		chunk_based_main(a, b, bench);
}
