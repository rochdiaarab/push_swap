/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_manage_stack.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 21:41:47 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/16 19:02:09 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

t_stack	*ft_init_stack(void)
{
	t_stack	*obj;

	obj = malloc(sizeof(t_stack));
	if (!obj)
		return (NULL);
	obj->top = NULL;
	return (obj);
}

static int	ft_add_back(t_stack *obj, int val)
{
	t_node	*new_node;
	t_node	*ptr;

	new_node = malloc(sizeof(t_node));
	if (!new_node)
		return (0);
	new_node->val = val;
	new_node->next = NULL;
	ptr = obj->top;
	if (!obj->top)
	{
		obj->top = new_node;
		return (1);
	}
	while (ptr->next)
		ptr = ptr->next;
	ptr->next = new_node;
	return (1);
}

int	fill_stack(t_stack **obj, char **s)
{
	int		i;
	long	val;

	i = 0;
	while (s[i])
	{
		val = ft_atoi(s[i]);
		if (val > 2147483647 || val < -2147483648)
			return (0);
		if (!ft_add_back(*obj, (int)val))
			return (0);
		i++;
	}
	return (1);
}
