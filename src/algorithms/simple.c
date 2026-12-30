/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/30 19:26:34 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static int	find_index_pos(t_stack *a, int index);
static void	rotate_to_top(t_stack *a, int pos);

/* Entry: O(n^2) selection sort using pa/pb/ra/rra. */
void	sort_simple(t_stack *a, t_stack *b)
{
	int	index;

	index = 0;
	while (!is_sorted(a))
	{
		rotate_to_top(a, find_index_pos(a, index));
		if (!is_sorted(a))
		{
			pb(a, b);
			index++;
		}
	}
	while (b->size)
		pa(a, b);
}

/* Return position (0-based from head) of the requested index in a. */
static int	find_index_pos(t_stack *a, int index)
{
	t_node	*cur;
	int		i;

	if (!a->head)
		return (0);
	cur = a->head;
	i = 0;
	while (cur)
	{
		if (cur->index == index)
			return (i);
		cur = cur->next;
		i++;
	}
	return (0);
}

/* Rotate stack so that position `pos` is on top (cheapest direction). */
static void	rotate_to_top(t_stack *a, int pos)
{
	int	moves;

	if (pos <= a->size / 2)
	{
		while (pos--)
			ra(a);
	}
	else
	{
		moves = a->size - pos;
		while (moves--)
			rra(a);
	}
}
