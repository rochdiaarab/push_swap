/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roaarab <roaarab@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 15:28:41 by roaarab           #+#    #+#             */
/*   Updated: 2026/10/25 14:18:37 by roaarab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

static int	count_digit(long n)
{
	int	count;

	count = 1;
	while (n >= 10)
	{
		count++;
		n = n / 10;
	}
	return (count);
}

static int	count_multp(long n)
{
	int	count;

	count = 1;
	while (n >= 10)
	{
		count = count * 10;
		n = n / 10;
	}
	return (count);
}

static void	fill_ptr(long nb, char *str, int condtion)
{
	int		i;
	long	num;

	i = condtion;
	num = count_multp(nb);
	while (num > 0)
	{
		str[i] = (nb / num) + '0';
		nb = nb % num;
		num = num / 10;
		i++;
	}
	str[i] = '\0';
}

char	*ft_itoa(int n)
{
	int		condtion;
	long	nb;
	char	*ptr;

	nb = n;
	condtion = 0;
	if (nb < 0)
	{
		condtion = 1;
		nb = nb * -1;
	}
	ptr = malloc(count_digit(nb) + condtion + 1);
	if (!ptr)
		return (NULL);
	if (condtion)
		ptr[0] = '-';
	fill_ptr(nb, ptr, condtion);
	return (ptr);
}
