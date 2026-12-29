/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:23:25 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/26 12:00:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	t_node	*tail;
	int		size;
	struct s_bench	*bench;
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
	double	disorder;
}	t_bench;

enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
};

enum e_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
};

typedef struct s_ctx
{
	t_stack	a;
	t_stack	b;
	t_bench	bench;
	int		strategy;
	int		show_bench;
}	t_ctx;

/* utils.c (Samad) */
int		ft_strlen(const char *s);
int		ft_strcmp(const char *a, const char *b);
void	ft_putstr_fd(const char *s, int fd);
void	ft_putnbr_fd(int n, int fd);
void	error_exit(t_ctx *ctx);

/* parsing (Samad) */
int		ft_atoi_safe(const char *s, int *out);
void	parse_args(t_ctx *ctx, int argc, char **argv);

/* operations: rotate.c, reverse_rotate.c (Samad) */
void	swap(t_stack *s);
void	push(t_stack *dst, t_stack *src);
void	rotate(t_stack *s);
void	rev_rotate(t_stack *s);
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);
void	pa(t_stack *a, t_stack *b);
void	pb(t_stack *a, t_stack *b);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);

/* initialization (Fati) */
t_stack	*init_stack(void);
void	init_ctx(t_ctx *ctx);
int		fill_stack_a(t_stack *a, int value);
void	init_stack_b(t_stack *b);
void	assign_indexes(t_stack *a);

/* algorithms (Fati) */
void	sort_simple(t_stack *a, t_stack *b);
void	sort_medium(t_stack *a, t_stack *b);
void	sort_complex(t_stack *a, t_stack *b);
void	sort_adaptive(t_stack *a, t_stack *b);

/* bench */
void	bench_init(t_bench *bench);
void	bench_count(t_bench *bench, int op);
void	bench_print(t_bench *bench, double disorder);
void	bench_report(t_bench *bench);
void	print_op(const char *op);

/* disorder.c (Samad) */
double	compute_disorder(t_stack *s);
int		is_sorted(t_stack *s);
int		disorder_to_strategy(double d);

/* stack.c (Fati) */
t_node	*new_node(int content);
void	add_back(t_stack *stack, t_node *node);
void	push_front(t_stack *stack, t_node *node);
t_node	*pop_front(t_stack *stack);
void	free_stack(t_stack *stack);

#endif
