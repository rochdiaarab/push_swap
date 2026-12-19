/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 20:10:47 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/16 19:02:28 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	ft_pop(t_stack *obj)
{
	t_node	*node;

	node = obj->top;
	obj->top = obj->top->next;
	free(node);
}

static void	ft_push(t_stack *obj, int val, int index)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	node->val = val;
	node->index = index;
	node->next = obj->top;
	obj->top = node;
}

void	pa(t_stack *a, t_stack *b)
{
	if (!b->top)
		return ;
	ft_push(a, b->top->val, b->top->index);
	ft_pop(b);
}

void	pb(t_stack *a, t_stack *b)
{
	if (!a->top)
		return ;
	ft_push(b, a->top->val, a->top->index);
	ft_pop(a);
}
