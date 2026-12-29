/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 16:38:14 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static int	find_min_pos(t_stack *a);
static void	rotate_to_top(t_stack *a, int pos);

/* Entry: O(n^2) selection/insertion sort using pa/pb/ra/rra. */
void	sort_simple(t_stack *a, t_stack *b)
{
	while (!is_sorted(a))
	{
		rotate_to_top(a, find_min_pos(a));
		if (!is_sorted(a))
			pb(a, b);
	}
	while (b->size)
		pa(a, b);
}

/* Return position (0-based from head) of the minimum in a. */
static int	find_min_pos(t_stack *a)
{
	t_node	*cur;
	int		min;
	int		pos;
	int		i;

	if (!a->head)
		return (0);
	cur = a->head;
	min = cur->value;
	pos = 0;
	i = 0;
	while (cur)
	{
		if (cur->value < min)
		{
			min = cur->value;
			pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (pos);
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

