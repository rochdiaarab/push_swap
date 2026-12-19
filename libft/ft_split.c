/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roaarab <roaarab@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 22:50:18 by roaarab           #+#    #+#             */
/*   Updated: 2026/10/28 20:44:20 by roaarab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_word(char const *s, char c)
{
	int	i;
	int	count;
	int	is_del;

	is_del = 1;
	i = 0;
	count = 0;
	while (s[i])
	{
		if (is_del && s[i] != c)
			count++;
		is_del = (s[i] == c);
		i++;
	}
	return (count);
}

static void	ft_free(char **str, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		free(str[i]);
		i++;
	}
}

static void	ft_reach_to_len(char const *s, char c, int *j, int *len)
{
	while (s[*j] != c && s[*j])
	{
		(*len)++;
		(*j)++;
	}
}

static char	**split_v2(char **ptr, char const *s, char c)
{
	int	start;
	int	len;
	int	i;
	int	j;

	i = 0;
	start = 0;
	while (s[start])
	{
		if (s[start] != c)
		{
			len = 0;
			j = start;
			ft_reach_to_len(s, c, &j, &len);
			ptr[i] = ft_substr(s, start, len);
			if (!ptr[i])
				return (ft_free(ptr, i), NULL);
			i++;
			start += len;
		}
		if (s[start] != '\0')
			start++;
	}
	ptr[i] = NULL;
	return (ptr);
}

char	**ft_split(char const *s, char c)
{
	char	**ptr;

	if (!s)
		return (NULL);
	ptr = malloc(sizeof(char *) * (count_word(s, c) + 1));
	if (!ptr)
		return (NULL);
	return (split_v2(ptr, s, c));
}
