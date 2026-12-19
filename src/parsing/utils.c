/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:22:43 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/14 17:08:30 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_tokens(char **tokens)
{
	int	i;

	if (!tokens)
		return ;
	i = 0;
	while (tokens[i])
	{
		free(tokens[i]);
		i++;
	}
	free(tokens);
}

int	is_flag(char *arg)
{
	if (ft_strncmp(arg, "--simple", 8) == 0 && arg[8] == '\0')
		return (1);
	if (ft_strncmp(arg, "--medium", 8) == 0 && arg[8] == '\0')
		return (1);
	if (ft_strncmp(arg, "--complex", 9) == 0 && arg[9] == '\0')
		return (1);
	if (ft_strncmp(arg, "--adaptive", 10) == 0 && arg[10] == '\0')
		return (1);
	if (ft_strncmp(arg, "--bench", 7) == 0 && arg[7] == '\0')
		return (1);
	return (0);
}

int	atoi_check_over(char *str, int *result)
{
	long	number;
	int		sign;
	int		i;

	number = 0;
	sign = 1;
	i = 0;
	if (str[i] == '-' || str[i] == '+')
	{
		if (str[i] == '-')
			sign = -1;
		i++;
	}
	while (str[i])
	{
		number = number * 10 + (str[i] - '0');
		if (number * sign > INT_MAX || number * sign < INT_MIN)
			return (0);
		i++;
	}
	*result = (int)(number * sign);
	return (1);
}

int	check_number(char *str)
{
	int	i;

	i = 0;
	if (!str || !str[0])
		return (0);
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	check_duplicates(t_node *stack, int value)
{
	while (stack)
	{
		if (stack->value == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}
