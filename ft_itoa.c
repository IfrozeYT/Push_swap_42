/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/23 19:09:10 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/25 14:01:11 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count(long n)
{
	long	i;

	i = 0;
	if (n == 0)
		return (1);
	if (n < 0)
	{
		n *= -1;
		i++;
	}
	while (n != 0)
	{
		n = n / 10;
		i++;
	}
	return (i);
}

char	*ft_itoa(long n)
{
	char	*stock;
	long	size;
	long	i;

	i = n;
	size = count(n);
	stock = malloc(size + 1);
	if (stock == NULL)
		return (NULL);
	stock[size] = '\0';
	if (i < 0)
	{
		stock[0] = '-';
		i *= -1;
	}
	if (i == 0)
		stock[0] = '0';
	while (i != 0)
	{
		stock[--size] = '0' + (i % 10);
		i /= 10;
	}
	return (stock);
}

//int main()
//{
//	char *str = ft_itoa(-2147483648);
//	printf("%s",str);
//}