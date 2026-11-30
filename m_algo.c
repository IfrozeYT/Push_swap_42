/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   m_algo.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 15:12:35 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 16:10:20 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_chunks(t_stack **a, t_stack **b, t_bench **s)
{
	int	chunk;
	int	i;

	chunk = ft_sqrt(stack_size(*a));
	i = 0;
	while (*a)
	{
		if ((*a)->value <= i)
		{
			pb(a, b, s);
			if ((*b)->next)
				rb(b, s);
			i++;
		}
		else if ((*a)->value <= i + chunk)
		{
			pb(a, b, s);
			i++;
		}
		else
			ra(a, s);
	}
}

static void	push_back(t_stack **a, t_stack **b, t_bench **s)
{
	int	size;
	int	pos;

	while (*b)
	{
		size = stack_size(*b);
		pos = find_max_pos(*b);
		if (pos <= size / 2)
		{
			while (pos-- > 0)
				rb(b, s);
		}
		else
		{
			while (pos++ < size)
				rrb(b, s);
		}
		pa(a, b, s);
	}
}

void	m_algo(t_stack **a, t_stack **b, t_bench **s)
{
	int	n;

	(*s)->strategy = "O(n√n)";
	n = stack_size(*a);
	if (!norm(*a, n))
		return ;
	push_chunks(a, b, s);
	push_back(a, b, s);
}
