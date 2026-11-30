/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_reverse_rotation.c                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/14 16:40:56 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 12:27:47 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	reverse_rotate(t_stack **s)
{
	t_stack	*first;
	t_stack	*tail;

	if (!s || !*s || !(*s)->next)
		return ;
	first = *s;
	tail = *s;
	while (tail->next->next != NULL)
		tail = tail->next;
	*s = tail->next;
	tail->next = NULL;
	(*s)->next = first;
}

void	rra(t_stack **a, t_bench **s)
{
	reverse_rotate(a);
	write(1, "rra\n", 4);
	(*s)->rra += 1;
	(*s)->total += 1;
}

void	rrb(t_stack **b, t_bench **s)
{
	reverse_rotate(b);
	write(1, "rrb\n", 4);
	(*s)->rrb += 1;
	(*s)->total += 1;
}

void	rrr(t_stack **a, t_stack **b, t_bench **s)
{
	reverse_rotate(a);
	reverse_rotate(b);
	write(1, "rrr\n", 4);
	(*s)->rrr += 1;
	(*s)->total += 1;
}
