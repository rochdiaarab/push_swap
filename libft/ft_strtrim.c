/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roaarab <roaarab@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 20:51:18 by roaarab           #+#    #+#             */
/*   Updated: 2026/10/27 23:02:51 by roaarab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	is_set(char const *set, char c)
{
	int	i;

	i = 0;
	while (set[i])
	{
		if (c == set[i])
			return (1);
		i++;
	}
	return (0);
}

static int	trim_left(char const *str, char const *set)
{
	int	len;
	int	count;

	count = 0;
	len = ft_strlen(str) - 1;
	while (len >= 0 && is_set(set, str[len]))
	{
		len--;
		count++;
	}
	return (count);
}

static int	trim_right(char const *str, char const *set)
{
	int	i;

	i = 0;
	while (is_set(set, str[i]))
	{
		i++;
	}
	return (i);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*ptr;
	int		start;
	int		len;

	if (!s1 || !set)
		return (NULL);
	start = trim_right(s1, set);
	len = ft_strlen(s1) - start - trim_left(s1, set);
	ptr = ft_substr(s1, start, len);
	return (ptr);
}
