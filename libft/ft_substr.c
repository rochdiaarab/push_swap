/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roaarab <roaarab@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 12:40:18 by roaarab           #+#    #+#             */
/*   Updated: 2026/10/24 14:39:16 by roaarab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
#include <stddef.h>

static char	*ft_if_len_more_than_length(char const *s, int start, int length)
{
	char	*ptr;
	size_t	i;

	ptr = malloc(length - start + 1);
	if (!ptr)
		return (NULL);
	i = 0;
	while (s[start])
	{
		ptr[i] = s[start];
		i++;
		start++;
	}
	ptr[i] = '\0';
	return (ptr);
}

static char	*ft_is_normal(const char *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*ptr;

	i = 0;
	ptr = malloc(len + 1);
	if (!ptr)
		return (NULL);
	i = 0;
	while (i < len)
	{
		ptr[i] = s[start];
		i++;
		start++;
	}
	ptr[i] = '\0';
	return (ptr);
}

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	unsigned int	length;
	char			*ptr;

	if (!s)
		return (NULL);
	length = ft_strlen(s);
	if (len == 0 || start >= length)
	{
		ptr = ft_strdup("\0");
		return (ptr);
	}
	else if (len >= length - start)
		return (ft_if_len_more_than_length(s, start, length));
	return (ft_is_normal(s, start, len));
}
