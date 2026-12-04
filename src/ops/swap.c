/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 19:27:51 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/04 22:57:35 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node  *new_node(int value)
{
	t_node	*node;

	node = malloc(size_of(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->next = node->prev = NULL;
	return(node); 
}

void    stack_push_top(t_stack *s, t_node *n)
{
	if(!s || !n)
		return;
	n->prev = NULL;
	n->next = s->head;
	if (s->head)
		s->head->prev = n;
	else
		s->tail = n;
	s->head = n;
	s->size++;	
}

t_node	*stack_pop_top(t_stack *s)
{
	t_node	*n;

	if (!s || !s->head)
		return (NULL);
	n = s->head;
	if (s->head == s->tail)
	{
		s->head = NULL;
		s->tail = NULL;
	}
	else
	{
		s->head = s->head->next;
		s->head->prev->next = NULL;
		s->head->prev = NULL;
	}
	n->next = NULL;
	n->prev = NULL;
	s->size--;
	return (n);
}
