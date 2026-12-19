/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roaarab <roaarab@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 14:08:20 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/15 21:44:10 by roaarab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_node **a, t_bench *bench)
{
	if ((*a)->value > (*a)->next->value)
		sa(a, bench);
}

void	sort_three(t_node **a, t_bench *bench)
{
	if ((*a)->value > (*a)->next->value)
		sa(a, bench);
	if ((*a)->next->value > (*a)->next->next->value)
	{
		rra(a, bench);
		if ((*a)->value > (*a)->next->value)
			sa(a, bench);
	}
}

int	ft_sqrt(int n)
{
	int	i;

	if (n < 0)
		return (0);
	i = 1;
	while (i * i < n)
		i++;
	if (i * i == n)
		return (i);
	return (i - 1);
}
