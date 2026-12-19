/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:18:13 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/14 17:06:18 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	print_disorder(double disorder)
{
	int	percentage;

	percentage = (int)(disorder * 10000);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(percentage / 100, 2);
	write(2, ".", 1);
	if ((percentage % 100) < 10)
		write(2, "0", 1);
	ft_putnbr_fd(percentage % 100, 2);
	write(2, "%\n", 2);
}

static void	print_total(t_bench *bench)
{
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(bench->total_ops, 2);
	write(2, "\n", 1);
}

static void	print_strategy(t_strategy strategy, double disorder)
{
	ft_putstr_fd("[bench] strategy: ", 2);
	if (strategy == SIMPLE)
		ft_putstr_fd("Simple / O(n^2)\n", 2);
	else if (strategy == MEDIUM)
		ft_putstr_fd("Medium / O(n*sqrt(n))\n", 2);
	else if (strategy == COMPLEX)
		ft_putstr_fd("Complex / O(n log n)\n", 2);
	else if (strategy == ADAPTIVE)
	{
		if (disorder < 0.2)
			ft_putstr_fd("Adaptive / O(n^2)\n", 2);
		else if (disorder < 0.5)
			ft_putstr_fd("Adaptive / O(n*sqrt(n))\n", 2);
		else
			ft_putstr_fd("Adaptive / O(n log n)\n", 2);
	}
}

static void	print_operations(t_bench *bench)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(bench->sa, 2);
	ft_putstr_fd("  sb: ", 2);
	ft_putnbr_fd(bench->sb, 2);
	ft_putstr_fd("  ss: ", 2);
	ft_putnbr_fd(bench->ss, 2);
	ft_putstr_fd("  pa: ", 2);
	ft_putnbr_fd(bench->pa, 2);
	ft_putstr_fd("  pb: ", 2);
	ft_putnbr_fd(bench->pb, 2);
	write(2, "\n", 1);
	ft_putstr_fd("[bench] ra: ", 2);
	ft_putnbr_fd(bench->ra, 2);
	ft_putstr_fd("  rb: ", 2);
	ft_putnbr_fd(bench->rb, 2);
	ft_putstr_fd("  rr: ", 2);
	ft_putnbr_fd(bench->rr, 2);
	ft_putstr_fd("  rra: ", 2);
	ft_putnbr_fd(bench->rra, 2);
	ft_putstr_fd("  rrb: ", 2);
	ft_putnbr_fd(bench->rrb, 2);
	ft_putstr_fd("  rrr: ", 2);
	ft_putnbr_fd(bench->rrr, 2);
	write(2, "\n", 1);
}

void	print_bench(t_bench *bench, double disorder, t_strategy strategy)
{
	print_disorder(disorder);
	print_strategy(strategy, disorder);
	print_total(bench);
	print_operations(bench);
}
