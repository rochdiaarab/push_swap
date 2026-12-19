/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 21:42:07 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/17 16:24:07 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_node *a)
{
	int		mistakes;
	int		total_pairs;
	t_node	*current;
	t_node	*runner;

	mistakes = 0;
	total_pairs = 0;
	current = a;
	while (current)
	{
		runner = current->next;
		while (runner)
		{
			total_pairs++;
			if (current->value > runner->value)
				mistakes++;
			runner = runner->next;
		}
		current = current->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / total_pairs);
}

void	adaptive_sort(t_node **a, t_node **b, t_bench *bench)
{
	double	disorder;

	disorder = compute_disorder(*a);
	if (disorder < 0.2)
		simple_sort(a, b, bench);
	else if (disorder < 0.5)
		medium_sort(a, b, bench);
	else
		radix_sort(a, b, bench);
}
