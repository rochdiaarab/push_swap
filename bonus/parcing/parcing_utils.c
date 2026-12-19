/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parcing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 23:58:01 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/14 17:00:19 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

int	is_dap(t_stack *a)
{
	t_node	*current;
	t_node	*next;

	if (!a || !a->top)
		return (0);
	current = a->top;
	while (current)
	{
		next = current->next;
		while (next)
		{
			if (current->val == next->val)
				return (1);
			next = next->next;
		}
		current = current->next;
	}
	return (0);
}

void	ft_free(t_stack *obj)
{
	t_node	*temp;

	if (!obj)
		return ;
	while (obj->top)
	{
		temp = obj->top->next;
		free(obj->top);
		obj->top = temp;
	}
	free(obj);
}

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
