/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/25 20:07:34 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

/* Entry: O(n^2) selection/insertion sort using pa/pb/ra/rra. */
void	sort_simple(t_data *data)
{
	int	pos;

	while (data->a.size > 0)
	{
		pos = find_min_pos(&data->a);
		bring_to_top(data, pos);
		do_op(data, PB);
	}
	while (data->b.size > 0)
		do_op(data, PA);
}

/* Return position (0-based from head) of the minimum in a. */
int	find_min_pos(t_stack *a)
{
	t_node	*node;
	int		pos;
	int		min;
	int		min_pos;

	pos = 0;
	min_pos = 0;
	node = a->head;
	min = node->index;
	while (node)
	{
		if (node->index < min)
		{
			min = node->index;
			min_pos = pos;
		}
		node = node->next;
		pos++;
	}
	return (min_pos);
}

void	bring_to_top(t_data *data, int pos)
{
	int	size;

	size = data->a.size;
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			do_op(data, RA);
	}
	else
	{
		while (pos++ < size)
			do_op(data, RRA);
	}
}
