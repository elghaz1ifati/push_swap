/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_ops.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 00:00:00 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/30 00:00:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	get_op_code(const char *op)
{
	static const char	*names[] = {
		"sa", "sb", "ss", "pa", "pb", "ra",
		"rb", "rr", "rra", "rrb", "rrr"
	};
	int					i;

	i = 0;
	while (i < 11)
	{
		if (ft_strcmp(op, names[i]) == 0)
			return (i);
		i++;
	}
	return (-1);
}

static void	apply_basic(t_ctx *ctx, int op)
{
	if (op == SA)
		swap(&ctx->a);
	else if (op == SB)
		swap(&ctx->b);
	else if (op == SS)
	{
		swap(&ctx->a);
		swap(&ctx->b);
	}
	else if (op == PA)
		push(&ctx->a, &ctx->b);
	else
		push(&ctx->b, &ctx->a);
}

static void	apply_rotate(t_ctx *ctx, int op)
{
	if (op == RA)
		rotate(&ctx->a);
	else if (op == RB)
		rotate(&ctx->b);
	else
	{
		rotate(&ctx->a);
		rotate(&ctx->b);
	}
}

static void	apply_reverse_rotate(t_ctx *ctx, int op)
{
	if (op == RRA)
		rev_rotate(&ctx->a);
	else if (op == RRB)
		rev_rotate(&ctx->b);
	else
	{
		rev_rotate(&ctx->a);
		rev_rotate(&ctx->b);
	}
}

int	execute_op(t_ctx *ctx, const char *op)
{
	int	code;

	code = get_op_code(op);
	if (code < 0)
		return (0);
	if (code <= PB)
		apply_basic(ctx, code);
	else if (code <= RR)
		apply_rotate(ctx, code);
	else
		apply_reverse_rotate(ctx, code);
	return (1);
}
