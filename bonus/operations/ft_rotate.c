/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 09:56:13 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/14 17:06:47 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

void	ra(t_stack *a)
{
	t_node	*temp;
	t_node	*ptr;

	if (!a || !a->top || !a->top->next)
		return ;
	temp = a->top;
	a->top = a->top->next;
	ptr = a->top;
	while (ptr->next)
	{
		ptr = ptr->next;
	}
	ptr->next = temp;
	temp->next = NULL;
}

void	rb(t_stack *b)
{
	t_node	*temp;
	t_node	*ptr;

	if (!b || !b->top || !b->top->next)
		return ;
	temp = b->top;
	b->top = b->top->next;
	ptr = b->top;
	while (ptr->next)
	{
		ptr = ptr->next;
	}
	ptr->next = temp;
	temp->next = NULL;
}

void	rr(t_stack *a, t_stack *b)
{
	ra(a);
	rb(b);
}
