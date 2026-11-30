/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   s_algo.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 16:27:12 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 16:09:41 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

//Simple min/max extraction methods

//vfin

#include "push_swap.h"

static int	find_min_pos(t_stack *a)
{
	int	pos;
	int	min_pos;
	int	min;

	pos = 0;
	min_pos = 0;
	min = a->value;
	while (a)
	{
		if (a->value < min)
		{
			min = a->value;
			min_pos = pos;
		}
		pos++;
		a = a->next;
	}
	return (min_pos);
}

void	s_algo(t_stack **a, t_stack **b, t_bench **s)
{
	int	pos;
	int	size;
	int	count;

	(*s)->strategy = "O(n2)";
	count = 0;
	while (*a && (*a)->next)
	{
		pos = find_min_pos(*a);
		size = stack_size(*a);
		if (pos <= size / 2)
		{
			while (pos-- > 0)
				ra(a, s);
		}
		else
		{
			while (pos++ < size)
				rra(a, s);
		}
		pb(a, b, s);
		count++;
	}
	while (count-- > 0)
		pa(a, b, s);
}
