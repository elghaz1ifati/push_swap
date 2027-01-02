/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 16:52:00 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/27 16:52:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	add_back(t_stack *stack, t_node *node)
{
	if (!stack->head)
		stack->head = node;
	else
	{
		stack->tail->next = node;
		node->prev = stack->tail;
	}
	stack->tail = node;
	stack->size++;
}

void	push_front(t_stack *stack, t_node *node)
{
	if (!stack->head)
		stack->tail = node;
	else
	{
		stack->head->prev = node;
		node->next = stack->head;
	}
	stack->head = node;
	stack->size++;
}

t_node	*pop_front(t_stack *stack)
{
	t_node	*node;

	if (!stack->head)
		return (NULL);
	node = stack->head;
	stack->head = node->next;
	if (stack->head)
		stack->head->prev = NULL;
	else
		stack->tail = NULL;
	node->next = NULL;
	node->prev = NULL;
	stack->size--;
	return (node);
}

void	free_stack(t_stack *stack)
{
	t_node	*node;
	t_node	*next;

	node = stack->head;
	while (node)
	{
		next = node->next;
		free(node);
		node = next;
	}
	stack->head = NULL;
	stack->tail = NULL;
	stack->size = 0;
}
