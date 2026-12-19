/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: roaarab <roaarab@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/25 14:36:33 by roaarab           #+#    #+#             */
/*   Updated: 2026/10/25 15:08:37 by roaarab          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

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

void	ft_putnbr_fd(int n, int fd)
{
	long	nb;
	int		count_times_10;
	char	c;

	nb = n;
	if (nb == 0)
	{
		ft_putchar_fd('0', fd);
		return ;
	}
	if (nb < 0)
	{
		ft_putchar_fd('-', fd);
		nb = nb * -1;
	}
	count_times_10 = count_multp(nb);
	while (count_times_10 > 0)
	{
		c = (nb / count_times_10) + 48;
		ft_putchar_fd(c, fd);
		nb = nb % count_times_10;
		count_times_10 = count_times_10 / 10;
	}
}
