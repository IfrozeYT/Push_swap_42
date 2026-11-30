/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   verif_algo_bench.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 15:28:05 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/26 15:37:06 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	verif_bench(char **argv)
{
	int	i;
	int	bench;

	bench = 0;
	i = 1;
	while (argv[i])
	{
		if (ft_strcmp(argv[i], "--bench") == 0)
			bench = 1;
		i++;
	}
	return (bench);
}

int	verif_algo(char **argv)
{
	int	i;
	int	algo;

	algo = 0;
	i = 1;
	while (argv[i])
	{
		if (ft_strcmp(argv[i], "--simple") == 0
			|| ft_strcmp(argv[i], "--medium") == 0
			|| ft_strcmp(argv[i], "--complex") == 0
			|| ft_strcmp(argv[i], "--adaptive") == 0)
			algo = 1;
		i++;
	}
	return (algo);
}
