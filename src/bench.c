/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/28 23:05:45 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	bench_put_disorder(double disorder)
{
	int	hundredths;

	hundredths = (int)(disorder * 100.0 + 0.5);
	if (hundredths > 100)
		hundredths = 100;
	ft_putnbr_fd(hundredths / 100, 2);
	ft_putstr_fd(".", 2);
	if (hundredths % 100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(hundredths % 100, 2);
}

/* Zero all counters in the bench struct. */
void	bench_init(t_bench *bench)
{
	bench->sa = 0;
	bench->sb = 0;
	bench->ss = 0;
	bench->pa = 0;
	bench->pb = 0;
	bench->ra = 0;
	bench->rb = 0;
	bench->rr = 0;
	bench->rra = 0;
	bench->rrb = 0;
	bench->rrr = 0;
	bench->total = 0;
	bench->disorder = 0.0;
}

/* Increment the counter matching `op` and bump total. */
void	bench_count(t_bench *bench, int op)
{
	bench->total++;
	if (op == SA)
		bench->sa++;
	else if (op == SB)
		bench->sb++;
	else if (op == SS)
		bench->ss++;
	else if (op == PA)
		bench->pa++;
	else if (op == PB)
		bench->pb++;
	else if (op == RA)
		bench->ra++;
	else if (op == RB)
		bench->rb++;
	else if (op == RR)
		bench->rr++;
	else if (op == RRA)
		bench->rra++;
	else if (op == RRB)
		bench->rrb++;
	else if (op == RRR)
		bench->rrr++;
}

/* Emit the [bench] block (disorder, per-op, total) to stderr. */
void	bench_print(t_bench *bench, double disorder)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	bench_put_disorder(disorder);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(bench->sa, 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(bench->sb, 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(bench->ss, 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(bench->pa, 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(bench->pb, 2);
	ft_putstr_fd(" ra: ", 2);
	ft_putnbr_fd(bench->ra, 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(bench->rb, 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(bench->rr, 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(bench->rra, 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(bench->rrb, 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(bench->rrr, 2);
	ft_putstr_fd("\n", 2);
	bench_report(bench);
}

/* Formatted final summary. */
void	bench_report(t_bench *bench)
{
	ft_putstr_fd("[bench] total: ", 2);
	ft_putnbr_fd(bench->total, 2);
	ft_putstr_fd("\n", 2);
}

/* Write op string + '\n' to stdout. */
void	print_op(const char *op)
{
	ft_putstr_fd(op, 1);
	ft_putstr_fd("\n", 1);
}
