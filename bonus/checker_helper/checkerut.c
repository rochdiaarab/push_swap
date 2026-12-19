/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checkerut.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:56:17 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/14 17:06:34 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static int	ft_strcmp(char *s1, char *s2, int len)
{
	int	i;

	if (!s1 || !s2)
		return (0);
	i = 0;
	while (i < len)
	{
		if (s1[i] != s2[i])
			return (0);
		i++;
	}
	return (1);
}

enum e_check	ft_revers_rotate_op(char *line, t_stack *a, t_stack *b)
{
	if (ft_strcmp(line, "rra\n", 4))
	{
		rra(a);
		return (valid);
	}
	else if (ft_strcmp(line, "rrb\n", 4))
	{
		rrb(b);
		return (valid);
	}
	else if (ft_strcmp(line, "rrr\n", 4))
	{
		rrr(a, b);
		return (valid);
	}
	return (invalid);
}

enum e_check	ft_rotate_op(char *line, t_stack *a, t_stack *b)
{
	if (ft_strcmp(line, "ra\n", 3))
	{
		ra(a);
		return (valid);
	}
	else if (ft_strcmp(line, "rb\n", 3))
	{
		rb(b);
		return (valid);
	}
	else if (ft_strcmp(line, "rr\n", 3))
	{
		rr(a, b);
		return (valid);
	}
	return (invalid);
}

enum e_check	ft_push_op(char *line, t_stack *a, t_stack *b)
{
	if (ft_strcmp(line, "pa\n", 3))
	{
		pa(a, b);
		return (valid);
	}
	else if (ft_strcmp(line, "pb\n", 3))
	{
		pb(a, b);
		return (valid);
	}
	return (invalid);
}

enum e_check	ft_swap_op(char *line, t_stack *a, t_stack *b)
{
	if (ft_strcmp(line, "sa\n", 3))
	{
		sa(a);
		return (valid);
	}
	else if (ft_strcmp(line, "sb\n", 3))
	{
		sb(b);
		return (valid);
	}
	else if (ft_strcmp(line, "ss\n", 3))
	{
		ss(a, b);
		return (valid);
	}
	return (invalid);
}
