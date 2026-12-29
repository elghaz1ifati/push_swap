/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:23:25 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/28 16:47:19 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	rotate(t_stack *s)
{
	t_node	*first;

	if (s->size < 2)
		return ;
	first = s->head;
	s->head = first->next;
	s->head->prev = NULL;
	s->tail->next = first;
	first->prev = s->tail;
	first->next = NULL;
	s->tail = first;
}

void	ra(t_stack *a)
{
	rotate(a);
	if (a && a->bench)
		bench_count(a->bench, RA);
	print_op("ra");
}

void	rb(t_stack *b)
{
	rotate(b);
	if (b && b->bench)
		bench_count(b->bench, RB);
	print_op("rb");
}

void	rr(t_stack *a, t_stack *b)
{
	rotate(a);
	rotate(b);
	if (a && a->bench)
		bench_count(a->bench, RR);
	print_op("rr");
}
