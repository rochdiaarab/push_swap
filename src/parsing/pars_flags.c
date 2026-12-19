/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars_flags.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:36:07 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/14 17:08:12 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	parse_flags(char *arg, t_strategy *strategy, int *bench_enabled)
{
	if (ft_strlen(arg) == 8 && ft_strncmp(arg, "--simple", 8) == 0)
		*strategy = SIMPLE;
	else if (ft_strlen(arg) == 8 && ft_strncmp(arg, "--medium", 8) == 0)
		*strategy = MEDIUM;
	else if (ft_strlen(arg) == 9 && ft_strncmp(arg, "--complex", 9) == 0)
		*strategy = COMPLEX;
	else if (ft_strlen(arg) == 10 && ft_strncmp(arg, "--adaptive", 10) == 0)
		*strategy = ADAPTIVE;
	else if (ft_strlen(arg) == 7 && ft_strncmp(arg, "--bench", 7) == 0)
		*bench_enabled = 1;
	else
		return (0);
	return (1);
}

int	init_strategy(int argc, char **argv, t_strategy *strategy,
		int *bench_enabled)
{
	int	i;

	*strategy = ADAPTIVE;
	*bench_enabled = 0;
	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			if (!parse_flags(argv[i], strategy, bench_enabled))
				return (0);
		}
		i++;
	}
	return (1);
}
