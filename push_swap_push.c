/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_push.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 17:57:17 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 12:27:54 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push(t_stack **a, t_stack **b)
{
	t_stack	*tmp;

	if (!a || !b || !*b)
		return ;
	tmp = *b;
	*b = tmp->next;
	tmp->next = *a;
	*a = tmp;
}

void	pa(t_stack **a, t_stack **b, t_bench **s)
{
	push(a, b);
	write(1, "pa\n", 3);
	(*s)->pa += 1;
	(*s)->total += 1;
}

void	pb(t_stack **a, t_stack **b, t_bench **s)
{
	push(b, a);
	write(1, "pb\n", 3);
	(*s)->pb += 1;
	(*s)->total += 1;
}
