/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbri_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rodaniel <rodaniel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2018/11/18 23:47:58 by rodaniel          #+#    #+#             */
/*   Updated: 2018/11/18 23:48:29 by rodaniel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static void	ft__put_ulong_fd(unsigned long n, int fd)
{
	if (n >= 10)
		ft__put_ulong_fd(n / 10, fd);
	ft_putchar_fd('0' + (n % 10), fd);
}

void		ft_putnbri_fd(int n, int fd)
{
	long	nb;

	nb = (long)n;
	if (nb < 0)
	{
		ft_putchar_fd('-', fd);
		nb = -nb;
	}
	ft__put_ulong_fd((unsigned long)nb, fd);
}
