/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 16:38:14 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

/* Helper: detach head of `src` and prepend onto `dst` (no-op if src empty). */
static void	push_node(t_stack *dst, t_stack *src)
{
	t_node	*n;

	n = pop_front(src);
	if (n)
		push_front(dst, n);
}

/* pa: push top of b onto a. */
void	pa(t_stack *a, t_stack *b)
{
	push_node(a, b);
	if (a && a->bench)
		bench_count(a->bench, PA);
	print_op("pa");
}

/* pb: push top of a onto b. */
void	pb(t_stack *a, t_stack *b)
{
	push_node(b, a);
	if (b && b->bench)
		bench_count(b->bench, PB);
	print_op("pb");
}

void	push(t_stack *dst, t_stack *src)
{
	push_node(dst, src);
}
