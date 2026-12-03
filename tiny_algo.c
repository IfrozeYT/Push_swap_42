/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tiny_algo.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:24:25 by username          #+#    #+#             */
/*   Updated: 2026/12/03 19:20:59 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

// for 2

static void	sort_small(t_stack **a, t_bench **s)
{
	if ((*a)->value > (*a)->next->value)
		sa(a, s);
}

// for 3

static void	sort_med(t_stack **a, t_bench **s)
{
	int	max_pos;

	max_pos = find_max_pos(*a);
	if (max_pos == 0)
		ra(a, s);
	else if (max_pos == 1)
		rra(a, s);
	if ((*a)->value > (*a)->next->value)
		sa(a, s);
}

// for 4 or 5

static void	sort_big(t_stack **a, t_stack **b, t_bench **s)
{
	int	size;
	int	min_pos;

	while (stack_size(*a) > 3)
	{
		size = stack_size(*a);
		min_pos = find_min_pos(*a);
		if (min_pos <= size / 2)
		{
			while (min_pos-- > 0)
				ra(a, s);
		}
		else
		{
			while (min_pos++ < size)
				rra(a, s);
		}
		pb(a, b, s);
	}
	sort_med(a, s);
	while (*b)
		pa(a, b, s);
}

// tiny sort for tiny amount of args, like 2, 3, 4 or 5

void	tiny_algo(t_stack **a, t_stack **b, t_bench **s)
{
	int	size;

	size = stack_size(*a);
	if (size == 2)
		sort_small(a, s);
	else if (size == 3)
		sort_med(a, s);
	else if (size == 4 || size == 5)
		sort_big(a, b, s);
}
