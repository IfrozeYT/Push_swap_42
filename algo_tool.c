/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_tool.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:38:41 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 13:18:33 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_rank(int *tab, int n, int value)
{
	int	rank;
	int	i;

	rank = 0;
	i = 0;
	while (i < n)
	{
		if (tab[i] < value)
			rank++;
		i++;
	}
	return (rank);
}

int	norm(t_stack *a, int n)
{
	t_stack	*s;
	int		*tab;
	int		i;

	tab = malloc(n * sizeof(int));
	if (!tab)
		return (0);
	i = 0;
	s = a;
	while (s)
	{
		tab[i++] = s->value;
		s = s->next;
	}
	s = a;
	while (s)
	{
		s->value = get_rank(tab, n, s->value);
		s = s->next;
	}
	free(tab);
	return (1);
}

int	stack_size(t_stack *a)
{
	int	n;

	n = 0;
	while (a)
	{
		n++;
		a = a->next;
	}
	return (n);
}

int	ft_sqrt(int n)
{
	int	r;

	r = 0;
	while ((r + 1) * (r + 1) <= n)
		r++;
	return (r);
}

int	find_max_pos(t_stack *a)
{
	int	pos;
	int	max_pos;
	int	max;

	pos = 0;
	max_pos = 0;
	max = a->value;
	while (a)
	{
		if (a->value > max)
		{
			max = a->value;
			max_pos = pos;
		}
		pos++;
		a = a->next;
	}
	return (max_pos);
}
