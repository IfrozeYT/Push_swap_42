/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_rotation.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/13 15:45:50 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 12:27:32 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_stack **s)
{
	t_stack	*first;
	t_stack	*tail;

	if (!s || !*s || !(*s)->next)
		return ;
	first = *s;
	tail = *s;
	while (tail->next != NULL)
		tail = tail->next;
	*s = first->next;
	first->next = NULL;
	tail->next = first;
}

void	ra(t_stack **a, t_bench **s)
{
	rotate(a);
	write(1, "ra\n", 3);
	(*s)->ra += 1;
	(*s)->total += 1;
}

void	rb(t_stack **b, t_bench **s)
{
	rotate(b);
	write(1, "rb\n", 3);
	(*s)->rb += 1;
	(*s)->total += 1;
}

void	rr(t_stack **a, t_stack **b, t_bench **s)
{
	rotate(a);
	rotate(b);
	write(1, "rr\n", 3);
	(*s)->rr += 1;
	(*s)->total += 1;
}
