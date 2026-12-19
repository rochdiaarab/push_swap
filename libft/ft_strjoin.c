/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roaarab <roaarab@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 18:08:43 by roaarab           #+#    #+#             */
/*   Updated: 2026/10/25 02:53:45 by roaarab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stdlib.h>

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t		length_s1;
	size_t		length_s2;
	char		*ptr;

	length_s1 = ft_strlen(s1);
	length_s2 = ft_strlen(s2);
	ptr = malloc(length_s1 + length_s2 + 1);
	if (!ptr)
		return (NULL);
	ft_memcpy(ptr, s1, length_s1);
	ft_memcpy(ptr + length_s1, s2, length_s2 + 1);
	return (ptr);
}
