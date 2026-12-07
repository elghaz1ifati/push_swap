/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 16:38:14 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

/* Zero all counters in the bench struct. */
void	bench_init(t_bench *bench)
{
	(void)bench;
}

/* Increment the counter matching `op` and bump total. */
void	bench_count(t_bench *bench, int op)
{
	(void)bench;
	(void)op;
}

/* Emit the [bench] block (disorder, per-op, total) to stderr. */
void	bench_print(t_bench *bench, double disorder)
{
	(void)bench;
	(void)disorder;
}

/* Formatted final summary. */
void	bench_report(t_bench *bench)
{
	(void)bench;
}

/* Write op string + '\n' to stdout. */
void	print_op(const char *op)
{
	(void)op;
}
