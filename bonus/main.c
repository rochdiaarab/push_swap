/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 19:26:30 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/17 18:56:35 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "checker.h"

static void	free_stacks(t_stack *a, t_stack *b)
{
	ft_free(a);
	ft_free(b);
}

int	main(int ac, char **av)
{
	t_stack	*a;
	t_stack	*b;
	int		sorted;

	a = ft_init_stack();
	b = ft_init_stack();
	if (!a || !b)
		return (free_stacks(a, b), 1);
	if (ft_parcing(ac, av, &a) == 0)
	{
		write(2, "Error\n", 6);
		return (free_stacks(a, b), 1);
	}
	if (check_operations(0, a, b) == invalid)
	{
		write(2, "Error\n", 6);
		return (free_stacks(a, b), 1);
	}
	sorted = is_sorted(a) && !b->top;
	if (sorted)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stacks(a, b);
	return (!sorted);
}
