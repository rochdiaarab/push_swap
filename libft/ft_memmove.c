/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roaarab <roaarab@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 13:51:31 by roaarab           #+#    #+#             */
/*   Updated: 2026/10/27 17:48:44 by roaarab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

void	*ft_memmove(void *dest, const void *src, size_t n)
{
	char		*char_dest;
	const char	*char_src;
	size_t		i;

	char_dest = (char *)dest;
	char_src = (const char *)src;
	if (dest == src || n == 0)
		return (dest);
	if (char_dest > char_src)
	{
		i = n;
		while (i > 0)
		{
			i--;
			char_dest[i] = char_src[i];
		}
		return (dest);
	}
	else
		return (ft_memcpy(dest, src, n));
}
