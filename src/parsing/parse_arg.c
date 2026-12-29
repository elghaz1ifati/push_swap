/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_arg.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 18:00:00 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/29 18:00:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static int	is_whitespace(char c)
{
	return (c == ' ' || c == '\t' || c == '\n'
		|| c == '\r' || c == '\v' || c == '\f');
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

static void	add_split_number(t_ctx *ctx, char *arg, int start, int end)
{
	char	c;
	int		value;
	t_node	*node;

	c = arg[end];
	arg[end] = '\0';
	if (!ft_atoi_safe(arg + start, &value)
		|| has_duplicate(&ctx->a, value))
		error_exit(ctx);
	arg[end] = c;
	node = new_node(value);
	if (!node)
		error_exit(ctx);
	add_back(&ctx->a, node);
}

int	parse_number_arg(t_ctx *ctx, char *arg)
{
	int	i;
	int	start;
	int	count;

	i = 0;
	count = 0;
	while (arg[i])
	{
		while (arg[i] && is_whitespace(arg[i]))
			i++;
		if (!arg[i])
			break ;
		start = i;
		while (arg[i] && !is_whitespace(arg[i]))
			i++;
		add_split_number(ctx, arg, start, i);
		count++;
	}
	return (count);
}
