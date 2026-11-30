/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf_int.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/07 11:33:06 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 13:55:59 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_nbr(int n)
{
	int	i;

	i = 0;
	if (n < 0)
	{
		i++;
		n *= -1;
	}
	if (n > 9)
	{
		i += count_nbr(n / 10);
		i++;
	}
	else
	{
		i++;
	}
	return (i);
}

int	print_int(int fd, int n)
{
	int	len;

	if (n == -2147483648)
	{
		ft_putstr(fd, "-2147483648");
		return (11);
	}
	len = count_nbr(n);
	if (n < 0)
	{
		ft_putchar(fd, '-');
		n *= -1;
	}
	if (n > 9)
	{
		print_int(fd, n / 10);
		ft_putchar(fd, n % 10 + '0');
	}
	else
		ft_putchar(fd, n + '0');
	return (len);
}
