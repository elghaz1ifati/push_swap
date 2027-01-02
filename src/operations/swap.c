/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 16:38:14 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

/* Helper: swap the two top nodes of `s` (no-op if size < 2). */
static void	swap_top(t_stack *s)
{
	t_node	*first;
	t_node	*second;

	if (!s || s->size < 2)
		return ;
	first = s->head;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	else
		s->tail = first;
	second->prev = NULL;
	second->next = first;
	first->prev = second;
	s->head = second;
}

/* sa: swap top two of a. */
void	sa(t_stack *a)
{
	swap_top(a);
	if (a && a->bench)
		bench_count(a->bench, SA);
	print_op("sa");
}

/* sb: swap top two of b. */
void	sb(t_stack *b)
{
	swap_top(b);
	if (b && b->bench)
		bench_count(b->bench, SB);
	print_op("sb");
}

/* ss: sa + sb (counts as ONE operation). */
void	ss(t_stack *a, t_stack *b)
{
	swap_top(a);
	swap_top(b);
	if (a && a->bench)
		bench_count(a->bench, SS);
	print_op("ss");
}

void	swap(t_stack *s)
{
	swap_top(s);
}
