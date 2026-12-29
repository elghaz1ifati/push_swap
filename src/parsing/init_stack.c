/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init_stack.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 16:38:14 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	init_ctx(t_ctx *ctx)
{
	ctx->a.head = NULL;
	ctx->a.tail = NULL;
	ctx->a.size = 0;
	ctx->b.head = NULL;
	ctx->b.tail = NULL;
	ctx->b.size = 0;
	bench_init(&ctx->bench);
	ctx->a.bench = &ctx->bench;
	ctx->b.bench = &ctx->bench;
	ctx->strategy = ADAPTIVE;
	ctx->show_bench = 0;
}

/* Allocate + zero a stack struct. */
t_stack	*init_stack(void)
{
	t_stack	*s;

	s = malloc(sizeof(t_stack));
	if (!s)
		return (NULL);
	s->head = NULL;
	s->tail = NULL;
	s->size = 0;
	return (s);
}

/* Allocate a single node with value + index = -1. */
t_node	*new_node(int value)
{
	t_node	*n;

	n = malloc(sizeof(t_node));
	if (!n)
		return (NULL);
	n->value = value;
	n->index = -1;
	n->next = NULL;
	n->prev = NULL;
	return (n);
}

/* Append `value` to tail of stack a (preserves input order). */
int	fill_stack_a(t_stack *a, int value)
{
	t_node	*n;

	n = new_node(value);
	if (!n)
		return (0);
	add_back(a, n);
	return (1);
}

/* Rank values 0..n-1 (used by complex/radix sort). */
void	assign_indexes(t_stack *a)
{
	t_node	*cur;
	t_node	*other;

	cur = a->head;
	while (cur)
	{
		cur->index = 0;
		other = a->head;
		while (other)
		{
			if (other->value < cur->value)
				cur->index++;
			other = other->next;
		}
		cur = cur->next;
	}
}

/* Init empty stack b ready to receive pushes. */
void	init_stack_b(t_stack *b)
{
	b->head = NULL;
	b->tail = NULL;
	b->size = 0;
}
