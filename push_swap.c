/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:45:34 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 14:30:54 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
#include <stdlib.h>

static int	verif_argv(char **argv)
{
	int	i;

	i = 1;
	while (ft_strcmp(argv[i], "--simple") == 0
		|| ft_strcmp(argv[i], "--medium") == 0
		|| ft_strcmp(argv[i], "--complex") == 0
		|| ft_strcmp(argv[i], "--adaptive") == 0
		|| ft_strcmp(argv[i], "--bench") == 0)
		i++;
	return (i);
}

static t_stack	*init_a(int argc, char **argv, t_stack *a)
{
	t_stack	*new;
	t_stack	*last;
	int		i;

	error(argv);
	last = NULL;
	i = verif_argv(argv);
	while (i < argc)
	{
		new = malloc(sizeof(t_stack));
		if (!new)
			exit(0);
		new->value = ft_atoi(argv[i]);
		new->next = NULL;
		if (!a)
			a = new;
		else
			last->next = new;
		last = new;
		i++;
	}
	return (a);
}

void	push_swap(t_stack **a, char **argv, t_bench **s)
{
	t_stack	*b;
	int		i;

	i = 1;
	b = NULL;
	if (verif_bench(argv) == 1)
	{
		bench_start(*a);
		i++;
	}
	if (ft_strcmp(argv[i], "--simple") == 0)
		s_algo(a, &b, s);
	else if (ft_strcmp(argv[i], "--medium") == 0)
		m_algo(a, &b, s);
	else if (ft_strcmp(argv[i], "--complex") == 0)
		c_algo(a, &b, s);
	else if (ft_strcmp(argv[i], "--adaptive") == 0)
		a_algo(a, &b, s);
	else
		a_algo(a, &b, s);
	if (verif_bench(argv) == 1)
		bench_end(*s);
	free(b);
	return ;
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*tmp;
	t_bench	*s;

	if (argv[1] == NULL)
		exit(0);
	a = NULL;
	a = init_a(argc, argv, a);
	s = malloc(sizeof(t_bench));
	push_swap(&a, argv, &s);
	while (a)
	{
		tmp = a->next;
		free(a);
		a = tmp;
	}
	free(s);
	return (0);
}

//bash
//chmod +x ./checker_linux
//shuf -i 0-9999 -n 500 > args.txt ; ./a.out 
//--bench $(cat args.txt) 2> bench.txt | ./checker_linux $(cat args.txt)