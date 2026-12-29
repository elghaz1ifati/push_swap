/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: Invalid date        by                   #+#    #+#             */
/*   Updated: 2026/12/29 18:19:33 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "../../includes/push_swap.h"
#include "../../includes/push_swap.h"

static int	set_flag(t_ctx *ctx, const char *arg)
{
	if (ft_strcmp(arg, "--bench") == 0)
		ctx->show_bench = 1;
	else if (ft_strcmp(arg, "--simple") == 0)
		ctx->strategy = SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		ctx->strategy = MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		ctx->strategy = COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		ctx->strategy = ADAPTIVE;
	else
		return (0);
	return (1);
}

static int	has_duplicate(t_stack *s, int value)
{
	t_node	*cur;

	cur = s->head;
	while (cur)
	{
		if (cur->value == value)
			return (1);
		cur = cur->next;
	}
	return (0);
}

static void	add_number(t_ctx *ctx, const char *arg)
{
	int		value;
	t_node	*node;

	if (!ft_atoi_safe(arg, &value) || has_duplicate(&ctx->a, value))
		error_exit(ctx);
	node = new_node(value);
	if (!node)
		error_exit(ctx);
	add_back(&ctx->a, node);
}

void	parse_args(t_ctx *ctx, int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			if (!set_flag(ctx, argv[i]))
				error_exit(ctx);
		}
		else
			add_number(ctx, argv[i]);
		i++;
	}
static int	set_flag(t_ctx *ctx, const char *arg)
{
	if (ft_strcmp(arg, "--bench") == 0)
		ctx->show_bench = 1;
	else if (ft_strcmp(arg, "--simple") == 0)
		ctx->strategy = SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		ctx->strategy = MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		ctx->strategy = COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		ctx->strategy = ADAPTIVE;
	else
		return (0);
	return (1);
}

void	parse_args(t_ctx *ctx, int argc, char **argv)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			if (!set_flag(ctx, argv[i]))
				error_exit(ctx);
		}
		else if (!parse_number_arg(ctx, argv[i]))
			error_exit(ctx);
		i++;
	}
}
