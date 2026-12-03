/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: doallard <doallard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 16:14:48 by username          #+#    #+#             */
/*   Updated: 2026/12/03 19:20:50 by doallard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <strings.h>
# include <unistd.h>
# include <ctype.h>
# include <bsd/string.h>

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
}	t_stack;

typedef struct s_bench
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total;
	char	*strategy;
}	t_bench;

void	sa(t_stack *a, t_bench **s);
void	sb(t_stack *b, t_bench **s);
void	ss(t_stack *a, t_stack *b, t_bench **s);
void	pa(t_stack **a, t_stack **b, t_bench **s);
void	pb(t_stack **a, t_stack **b, t_bench **s);
void	ra(t_stack **a, t_bench **s);
void	rb(t_stack **b, t_bench **s);
void	rr(t_stack **a, t_stack **b, t_bench **s);
void	rra(t_stack **a, t_bench **s);
void	rrb(t_stack **b, t_bench **s);
void	rrr(t_stack **a, t_stack **b, t_bench **s);

//tool algo
int		norm(t_stack *a, int n);
int		stack_size(t_stack *a);
int		ft_sqrt(int n);
int		find_max_pos(t_stack *a);

//general tool
int		ft_atoi(const char *str);
void	ft_putchar(int fd, char c);
void	ft_putstr(int fd, char *c);
int		ft_printf(int fd, const char *str, ...);
int		print_int(int fd, int n);
int		print_string(int fd, va_list *ap);
int		ft_strcmp(const char *s1, const char *s2);

//algo
void	s_algo(t_stack **a, t_stack **b, t_bench **s);
void	m_algo(t_stack **a, t_stack **b, t_bench **s);
void	c_algo(t_stack **a, t_stack **b, t_bench **s);
void	a_algo(t_stack **a, t_stack **b, t_bench **s);
void	tiny_algo(t_stack **a, t_stack **b, t_bench **s);

//disorder count
double	disorder(t_stack *a);

//gestion error
void	error(char **argv);
int		verif_algo(char **argv);
int		verif_bench(char **argv);
//bench
void	bench_start(t_stack *a);
void	bench_end(t_bench *s);
#endif
