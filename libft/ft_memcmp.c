/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roaarab <roaarab@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 00:41:39 by roaarab           #+#    #+#             */
/*   Updated: 2026/10/22 17:37:05 by roaarab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*char_p1;
	const unsigned char	*char_p2;
	size_t				i;

	char_p1 = (const unsigned char *)s1;
	char_p2 = (const unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (char_p1[i] != char_p2[i])
			return (char_p1[i] - char_p2[i]);
		i++;
	}
	return (0);
}
