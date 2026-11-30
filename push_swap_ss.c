/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_ss.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 11:37:35 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 12:27:21 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap(t_stack *s)
{
	int	tmp;

	if (!s || !s->next)
		return ;
	tmp = s->value;
	s->value = s->next->value;
	s->next->value = tmp;
}

void	sa(t_stack *a, t_bench **s)
{
	swap(a);
	write(1, "sa\n", 3);
	(*s)->sa += 1;
	(*s)->total += 1;
}

void	sb(t_stack *b, t_bench **s)
{
	swap(b);
	write(1, "sb\n", 3);
	(*s)->sb += 1;
	(*s)->total += 1;
}

void	ss(t_stack *a, t_stack *b, t_bench **s)
{
	swap(a);
	swap(b);
	write(1, "ss\n", 3);
	(*s)->ss += 1;
	(*s)->total += 1;
}
