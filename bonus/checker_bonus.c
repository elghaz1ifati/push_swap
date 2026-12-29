/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 00:00:00 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/30 00:00:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "checker_bonus.h"

static int	parse_number(t_ctx *ctx, const char *arg)
{
	t_node	*node;
	int		value;

	if (!ft_atoi_safe(arg, &value))
		return (0);
	node = ctx->a.head;
	while (node)
	{
		if (node->value == value)
			return (0);
		node = node->next;
	}
	return (fill_stack_a(&ctx->a, value));
}

static int	process_char(t_ctx *ctx, char c, t_reader *reader)
{
	if (c == ' ' || c == '\n' || c == '\t')
	{
		if (!reader->op_len)
			return (1);
		reader->op[reader->op_len] = '\0';
		if (!execute_op(ctx, reader->op))
			return (0);
		reader->op_len = 0;
	}
	else
	{
		if (reader->op_len >= 31)
			return (0);
		reader->op[reader->op_len++] = c;
	}
	return (1);
}

static int	process_buffer(t_ctx *ctx, t_reader *reader, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (!process_char(ctx, reader->buffer[i], reader))
			return (0);
		i++;
	}
	return (1);
}

static int	read_operations(t_ctx *ctx)
{
	t_reader	reader;
	int			size;

	reader.op_len = 0;
	size = read(0, reader.buffer, sizeof(reader.buffer));
	while (size > 0)
	{
		if (!process_buffer(ctx, &reader, size))
			return (0);
		size = read(0, reader.buffer, sizeof(reader.buffer));
	}
	if (size < 0)
		return (0);
	if (reader.op_len)
	{
		reader.op[reader.op_len] = '\0';
		if (!execute_op(ctx, reader.op))
			return (0);
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_ctx	ctx;
	int		i;

	if (argc < 2)
		return (0);
	init_ctx(&ctx);
	i = 1;
	while (i < argc)
	{
		if (!parse_number(&ctx, argv[i]))
			error_exit(&ctx);
		i++;
	}
	if (!read_operations(&ctx))
		error_exit(&ctx);
	if (is_sorted(&ctx.a) && !ctx.b.size)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	free_stack(&ctx.a);
	free_stack(&ctx.b);
	return (0);
}
