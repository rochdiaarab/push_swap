/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 11:05:06 by yoriadi           #+#    #+#             */
/*   Updated: 2026/12/14 17:08:38 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	stack_size(t_node *stack)
{
	t_node	*current;
	int		count;

	count = 0;
	if (!stack)
		return (0);
	current = stack;
	while (current->next)
	{
		count++;
		current = current->next;
	}
	count++;
	return (count);
}

t_node	*stack_last(t_node *stack)
{
	t_node	*current;

	if (!stack)
		return (NULL);
	current = stack;
	while (current->next)
		current = current->next;
	return (current);
}

void	stack_add_back(t_node **stack, t_node *new)
{
	t_node	*current;

	if (!stack || !new)
		return ;
	new->next = NULL;
	if (!*stack)
		*stack = new;
	else
	{
		current = stack_last(*stack);
		current->next = new;
	}
}

void	stack_clear(t_node **stack)
{
	t_node	*current;
	t_node	*temp;

	if (!*stack)
		return ;
	current = *stack;
	while (current)
	{
		temp = current->next;
		free(current);
		current = temp;
	}
	*stack = NULL;
}

int	stack_init(t_node **stack, int *numbers, int size)
{
	t_node	*new;
	int		i;

	*stack = NULL;
	i = 0;
	while (i < size)
	{
		new = malloc(sizeof(t_node));
		if (!new)
		{
			stack_clear(stack);
			return (0);
		}
		new->value = numbers[i];
		new->next = NULL;
		stack_add_back(stack, new);
		i++;
	}
	return (1);
}
