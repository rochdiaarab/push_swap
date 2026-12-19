/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yoriadi <yoriadi@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 21:03:19 by roaarab           #+#    #+#             */
/*   Updated: 2026/12/17 18:55:18 by yoriadi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker.h"

static enum e_check	composed_operations(char *line, t_stack *a, t_stack *b)
{
	enum e_check	validation;

	if (ft_revers_rotate_op(line, a, b) == valid)
		validation = valid;
	else if (ft_rotate_op(line, a, b) == valid)
		validation = valid;
	else if (ft_push_op(line, a, b) == valid)
		validation = valid;
	else if (ft_swap_op(line, a, b) == valid)
		validation = valid;
	else
		validation = invalid;
	return (validation);
}

enum e_check	check_operations(int fd, t_stack *a, t_stack *b)
{
	char	*line;

	line = get_next_line(fd);
	while (line)
	{
		if (composed_operations(line, a, b) == invalid)
		{
			free(line);
			return (invalid);
		}
		free(line);
		line = get_next_line(fd);
	}
	return (valid);
}

int	is_sorted(t_stack *a)
{
	t_node	*ptr;

	ptr = a->top;
	while (ptr)
	{
		if (ptr->next && ptr->val > ptr->next->val)
			return (0);
		ptr = ptr->next;
	}
	return (1);
}
