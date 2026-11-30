/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 10:55:13 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 13:58:29 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdarg.h>
#include <unistd.h>
#include "push_swap.h"

static int	print_signe(int fd)
{
	ft_putchar (fd, '%');
	return (1);
}

static void	put_long(int fd, long n)
{
	char	c;

	if (n >= 10)
		put_long(fd, n / 10);
	c = (n % 10) + '0';
	write(fd, &c, 1);
}

static void	print_float(int fd, double n)
{
	long	entier;
	int		i;
	char	c;

	if (n < 0)
	{
		write(fd, "-", 1);
		n = -n;
	}
	n += 0.005;
	entier = (long)n;
	put_long(fd, entier);
	write(fd, ".", 1);
	n -= entier;
	i = 0;
	while (i < 2)
	{
		n *= 10;
		c = (int)n + '0';
		write(fd, &c, 1);
		n -= (int)n;
		i++;
	}
}

static void	choice(int fd, const char *str, va_list *ap, int *compte)
{
	if (str[1] == 'd' || str[1] == 'i')
		*compte += print_int(fd, va_arg(*ap, int));
	else if (str[1] == 'f')
		print_float(fd, va_arg(*ap, double));
	else if (str[1] == '%')
		print_signe(fd);
	else if (str[1] == 's')
		*compte += print_string(fd, ap);
}

int	ft_printf(int fd, const char *str, ...)
{
	va_list	ap;
	int		compte;
	int		i;

	if (str == NULL)
		return (-1);
	va_start (ap, str);
	compte = 0;
	i = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '%' && str[i + 1] != '\0')
		{
			choice(fd, &str[i], &ap, &compte);
			i++;
		}
		else
			compte += write(fd, &str[i], 1);
		i++;
	}
	va_end (ap);
	return (compte);
}
