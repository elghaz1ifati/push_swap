/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 10:06:50 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/22 16:58:54 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

// typedef struct	s_node
// {
// 	int				value;
// 	int				index;
// 	struct s_node	*next;
// 	struct s_node	*prev;
// }	t_node;

// typedef struct s_stack
// {
// 	t_node	*head;
// 	t_node	*tail;
// 	int		size;
// }	t_stack;

t_node	*new_node(int content)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->next = NULL;
	node->prev = NULL;
	node->value = content;
	node->index = 0;
	return (node);
}

void	add_back(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	node->next = NULL;
	node->prev = stack->tail;
	if (!stack->tail)
		stack->head = node;
	else
		stack->tail->next = node;
	stack->tail = node;
	stack->size++;
}

void	push_front(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	node->prev = NULL;
	node->next = stack->head;
	if (!stack->head)
		stack->tail = node;
	else
		stack->head->prev = node;
	stack->head = node;
	stack->size++;
}


