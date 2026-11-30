/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_print.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thsoulad <thsoulad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/30 14:25:39 by thsoulad          #+#    #+#             */
/*   Updated: 2026/11/30 14:30:05 by thsoulad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bench_start(t_stack *a)
{
	ft_printf(2, "[bench] disorder: %f%%\n", disorder(a) * 100);
}

void	bench_end(t_bench *s)
{
	ft_printf(2, "[bench] strategy: %s\n", s->strategy);
	ft_printf(2, "[bench] total_ops: %d\n", s->total);
	ft_printf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		s->sa, s->sb, s->ss, s->pa, s->pb);
	ft_printf(2, "[bench] ra: %d rb: %d rr: %d ",
		s->ra, s->rb, s->rr);
	ft_printf(2, "rra: %d rrb: %d rrr: %d\n",
		s->rra, s->rrb, s->rrr);
}
