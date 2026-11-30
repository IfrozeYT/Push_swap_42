/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:54:00 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/26 15:48:33 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	error_two_int(char **argv)
{
	int	i;
	int	j;

	i = 1;
	while (argv[i])
	{
		j = 1;
		while (argv[j])
		{
			if ((ft_strcmp(argv[i], argv[j]) == 0) && (j != i))
			{
				return (1);
			}
			j++;
		}
		i++;
	}
	return (0);
}

static int	error_not_integers(char **argv)
{
	int	i;
	int	j;

	i = 1;
	j = 0;
	while (argv[i])
	{
		j = 0;
		while (argv[i][j])
		{
			if ((argv[i][j] >= 'a' && argv[i][j] <= 'z')
				|| (argv[i][j] >= 'A' && argv[i][j] <= 'Z'))
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

static int	error_range(char **argv)
{
	int	bench;
	int	algo;

	algo = verif_algo(argv);
	bench = verif_bench(argv);
	if (algo == 1 && bench == 0)
		if (ft_strcmp(argv[1], "--simple") != 0
			&& ft_strcmp(argv[1], "--medium") != 0
			&& ft_strcmp(argv[1], "--complex") != 0
			&& ft_strcmp(argv[1], "--adaptive") != 0)
			return (1);
	if (algo == 0 && bench == 1)
		if (ft_strcmp(argv[1], "--bench") != 0)
			return (1);
	if (algo == 1 && bench == 1)
	{
		if (ft_strcmp(argv[1], "--bench") != 0)
			return (1);
		if (ft_strcmp(argv[2], "--simple") != 0
			&& ft_strcmp(argv[2], "--medium") != 0
			&& ft_strcmp(argv[2], "--complex") != 0
			&& ft_strcmp(argv[2], "--adaptive") != 0)
			return (1);
	}
	return (0);
}

void	error(char **argv)
{
	int	i;

	i = verif_algo(argv) + verif_bench(argv);
	if (error_range(argv) == 1)
	{
		write(1, "Error\n", 6);
		exit(1);
	}
	if (error_two_int(argv) == 1)
	{
		write(1, "Error\n", 6);
		exit(1);
	}
	if (error_not_integers(&argv[i]) == 1)
	{
		write(1, "Error\n", 6);
		exit(1);
	}
}
