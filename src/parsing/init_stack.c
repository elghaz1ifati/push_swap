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

/* Allocate + zero a stack struct. */
t_stack	*init_stack(void)
{
	return (NULL);
}

/* Allocate a single node with value + index = -1. */
t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(*node));
	if (!node)
		return (NULL);
	node->value = value;
	node->index = -1;
	node->next = NULL;
	node->prev = NULL;
	return (node);
}

/* Append `value` to tail of stack a (preserves input order). */
int	fill_stack_a(t_stack *a, int value)
{
	(void)a;
	(void)value;
	return (0);
}

/* Rank values 0..n-1 (used by complex/radix sort). */
void	assign_indexes(t_stack *a)
{
	(void)a;
}

/* Init empty stack b ready to receive pushes. */
void	init_stack_b(t_stack *b)
{
	(void)b;
}
