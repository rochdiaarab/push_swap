/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 18:36:59 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/14 17:06:52 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static void	ft_swap(t_node **firts_el, t_node *second_el)
{
	(*firts_el)->next = second_el->next;
	second_el->next = *firts_el;
	*firts_el = second_el;
}

void	sa(t_stack *obj)
{
	if (!obj->top || !obj->top->next)
		return ;
	ft_swap(&obj->top, obj->top->next);
}

void	sb(t_stack *obj)
{
	if (!obj->top || !obj->top->next)
		return ;
	ft_swap(&obj->top, obj->top->next);
}

void	ss(t_stack *a, t_stack *b)
{
	sa(a);
	sb(b);
}
