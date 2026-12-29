/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_helpers.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 00:00:00 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/30 00:00:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "medium_helpers.h"

static int	find_index_pos(t_stack *a, int index)
{
	t_node	*node;
	int		pos;
	int		i;

	node = a->head;
	pos = -1;
	i = 0;
	while (node)
	{
		if (node->index == index)
			pos = i;
		node = node->next;
		i++;
	}
	return (pos);
}

static void	rotate_a_to_index(t_stack *a, int index)
{
	int	pos;
	int	moves;

	pos = find_index_pos(a, index);
	if (pos < 0)
		return ;
	if (pos <= a->size / 2)
		while (pos--)
			ra(a);
	else
	{
		moves = a->size - pos;
		while (moves--)
			rra(a);
	}
}

void	medium_push_range(t_stack *a, t_stack *b, int low, int high)
{
	int	pushed;

	pushed = 0;
	while (pushed < high - low + 1)
	{
		if (a->head->index >= low && a->head->index <= high)
		{
			pb(a, b);
			pushed++;
		}
		else
			ra(a);
	}
	rotate_a_to_index(a, high + 1);
}

static int	find_max_pos(t_stack *b)
{
	t_node	*node;
	int		pos;
	int		max_pos;
	int		max_index;

	node = b->head;
	pos = 0;
	max_pos = 0;
	max_index = node->index;
	while (node)
	{
		if (node->index > max_index)
		{
			max_index = node->index;
			max_pos = pos;
		}
		node = node->next;
		pos++;
	}
	return (max_pos);
}

void	medium_pop_range(t_stack *a, t_stack *b)
{
	int	pos;
	int	moves;

	while (b->size)
	{
		pos = find_max_pos(b);
		if (pos <= b->size / 2)
			while (pos--)
				rb(b);
		else
		{
			moves = b->size - pos;
			while (moves--)
				rrb(b);
		}
		pa(a, b);
	}
}
