/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   a_algo.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:19:21 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 16:08:26 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	a_algo(t_stack **a, t_stack **b, t_bench **s)
{
	if (disorder(*a) == 0)
	{
		exit(0);
	}
	if (disorder(*a) < 0.2)
	{
		s_algo(a, b, s);
		(*s)->strategy = "adaptive / O(n2)";
	}
	else if (disorder(*a) < 0.5 && disorder(*a) >= 0.2)
	{
		m_algo(a, b, s);
		(*s)->strategy = "adaptive / O(n√n)";
	}
	else if (disorder(*a) >= 0.5)
	{
		c_algo(a, b, s);
		(*s)->strategy = "adaptive / O(n log n)";
	}
}
