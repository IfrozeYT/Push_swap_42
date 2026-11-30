/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   c_algo.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 15:45:37 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 16:11:12 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	is_sorted(t_stack *s)
{
	while (s && s->next)
	{
		if (s->value > s->next->value)
			return (0);
		s = s->next;
	}
	return (1);
}

static int	count_bits(int max_value)
{
	int	bits;

	bits = 0;
	while (max_value > 0)
	{
		max_value = max_value / 2;
		bits++;
	}
	return (bits);
}

static void	radix_sort(t_stack **a, t_stack **b, t_bench **s)
{
	int	size;
	int	max_bits;
	int	i;
	int	j;
	int	divisor;

	size = stack_size(*a);
	max_bits = count_bits(size - 1);
	i = 0;
	divisor = 1;
	while (i++ < max_bits && is_sorted(*a) == 0)
	{
		j = 0;
		while (j < size)
		{
			if (((*a)->value / divisor) % 2 == 0)
				pb(a, b, s);
			else
				ra(a, s);
			j++;
		}
		while (*b)
			pa(a, b, s);
		divisor = divisor * 2;
	}
}

void	c_algo(t_stack **a, t_stack **b, t_bench **s)
{
	int	n;

	(*s)->strategy = "O(n log n)";
	n = stack_size(*a);
	if (!norm(*a, n))
		return ;
	radix_sort(a, b, s);
}
