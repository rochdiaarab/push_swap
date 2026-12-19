/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars_args.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:11:55 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/14 17:08:08 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	process_tokens(char **tokens, t_node **stack)
{
	int		j;
	int		value;
	t_node	*new;

	j = 0;
	while (tokens[j])
	{
		if (!check_number(tokens[j]))
			return (0);
		if (!atoi_check_over(tokens[j], &value))
			return (0);
		if (check_duplicates(*stack, value))
			return (0);
		new = malloc(sizeof(t_node));
		if (!new)
			return (0);
		new->value = value;
		new->index = 0;
		new->next = NULL;
		stack_add_back(stack, new);
		j++;
	}
	return (1);
}

static int	process_arg(char *arg, t_node **stack)
{
	char	**tokens;
	int		result;

	tokens = ft_split(arg, ' ');
	if (!tokens)
		return (0);
	if (!tokens[0])
		result = 0;
	else
		result = process_tokens(tokens, stack);
	free_tokens(tokens);
	return (result);
}

int	parse_input(int argc, char **argv, t_node **stack)
{
	int	i;

	i = 1;
	*stack = NULL;
	while (i < argc)
	{
		if (!is_flag(argv[i]) && !process_arg(argv[i], stack))
		{
			stack_clear(stack);
			return (0);
		}
		i++;
	}
	if (!*stack)
		return (0);
	return (1);
}
