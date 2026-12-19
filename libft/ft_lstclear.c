/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roaarab <roaarab@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/27 02:08:35 by roaarab           #+#    #+#             */
/*   Updated: 2026/10/27 23:01:41 by roaarab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*ptr;
	t_list	*free_helper;

	if (!lst || !del)
		return ;
	ptr = *lst;
	while (ptr != NULL)
	{
		free_helper = ptr->next;
		del(ptr->content);
		free(ptr);
		ptr = free_helper;
	}
	*lst = NULL;
}
