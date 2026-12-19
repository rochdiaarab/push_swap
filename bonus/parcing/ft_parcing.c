/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parcing.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:56:52 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/17 18:51:09 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "checker.h"

enum e_check	filling_stack(int ac, char **av, t_stack **obj, int i)
{
	char	**tokens;

	while (i < ac)
	{
		tokens = ft_split(av[i], ' ');
		if (!tokens)
		{
			ft_free(*obj);
			*obj = NULL;
			return (invalid);
		}
		if (fill_stack(obj, tokens) == 0)
		{
			free_tokens(tokens);
			ft_free(*obj);
			*obj = NULL;
			return (invalid);
		}
		free_tokens(tokens);
		i++;
	}
	return (valid);
}

static enum e_check	check_char(char *s, int j)
{
	if (s[j] == ' ')
	{
		if (s[j + 1] == '\0' || s[j + 1] == ' ')
			return (invalid);
	}
	else if (s[j] == '-' || s[j] == '+')
	{
		if (j != 0 && s[j - 1] != ' ')
			return (invalid);
		if (!ft_isdigit(s[j + 1]))
			return (invalid);
	}
	else if (!ft_isdigit(s[j]))
		return (invalid);
	return (valid);
}

static enum e_check	check_input(char **s, int size, int i)
{
	int	j;

	if (size == 1)
		return (invalid);
	while (i < size)
	{
		if (s[i][0] == '\0' || s[i][0] == ' ')
			return (invalid);
		j = 0;
		while (s[i][j])
		{
			if (check_char(s[i], j) == invalid)
				return (invalid);
			j++;
		}
		i++;
	}
	return (valid);
}

int	ft_parcing(int ac, char **av, t_stack **a)
{
	if (check_input(av, ac, 1) == invalid)
		return (0);
	if (filling_stack(ac, av, a, 1) == invalid)
		return (0);
	if (is_dap(*a))
	{
		ft_free(*a);
		*a = NULL;
		return (0);
	}
	return (1);
}
