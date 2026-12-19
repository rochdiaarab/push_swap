/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 14:40:22 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/16 19:02:45 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	rra(t_stack *a)
{
	t_node	*current;
	t_node	*prev;

	if (a == NULL || a->top == NULL || a->top->next == NULL)
		return ;
	current = a->top;
	while (current->next)
	{
		prev = current;
		current = current->next;
	}
	current->next = a->top;
	prev->next = NULL;
	a->top = current;
}

void	rrb(t_stack *b)
{
	t_node	*current;
	t_node	*prev;

	if (b == NULL || b->top == NULL || b->top->next == NULL)
		return ;
	current = b->top;
	while (current->next)
	{
		prev = current;
		current = current->next;
	}
	current->next = b->top;
	prev->next = NULL;
	b->top = current;
}

void	rrr(t_stack *a, t_stack *b)
{
	rra(a);
	rrb(b);
}
