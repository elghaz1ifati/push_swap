/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:23:25 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/26 12:00:00 by anouisse         ###   ########.fr       */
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
