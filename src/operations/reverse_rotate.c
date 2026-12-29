/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:23:25 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/26 12:00:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	rev_rotate(t_stack *s)
{
	t_node	*last;

	if (s->size < 2)
		return ;
	last = s->tail;
	s->tail = last->prev;
	s->tail->next = NULL;
	last->next = s->head;
	s->head->prev = last;
	last->prev = NULL;
	s->head = last;
}

void	rra(t_stack *a)
{
	rev_rotate(a);
	print_op("rra");
}

void	rrb(t_stack *b)
{
	rev_rotate(b);
	print_op("rrb");
}

void	rrr(t_stack *a, t_stack *b)
{
	rev_rotate(a);
	rev_rotate(b);
	print_op("rrr");
}
