/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/22 15:58:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	run_strategy(t_ctx *ctx)
{
	if (ctx->strategy == SIMPLE)
		sort_simple(&ctx->a, &ctx->b);
	else if (ctx->strategy == MEDIUM)
		sort_medium(&ctx->a, &ctx->b);
	else
		sort_complex(&ctx->a, &ctx->b);
}

/* Entry: parse flags + args, init stacks, dispatch, free, exit. */
int	main(int argc, char **argv)
{
	t_ctx	ctx;
	int		requested;

	if (argc < 2)
		return (0);
	init_ctx(&ctx);
	parse_args(&ctx, argc, argv);
	requested = ctx.strategy;
	if (ctx.a.size)
		assign_indexes(&ctx.a);
	ctx.bench.disorder = compute_disorder(&ctx.a);
	if (ctx.strategy == ADAPTIVE)
		ctx.strategy = disorder_to_strategy(ctx.bench.disorder);
	if (!is_sorted(&ctx.a))
		run_strategy(&ctx);
	if (ctx.show_bench)
		bench_print(&ctx.bench, ctx.bench.disorder, requested, ctx.strategy);
	free_stack(&ctx.a);
	free_stack(&ctx.b);
	return (0);
}
