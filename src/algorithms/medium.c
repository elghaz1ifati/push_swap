/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 16:38:14 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

/* Entry: O(n*sqrt(n)) chunk/bucket sort. */
void	sort_medium(t_stack *a, t_stack *b)
{
	int	chunk;
	int	target;
	int	pos;
	int	i;
	t_node	*n;

	if (a->size < 2)
		return ;
	chunk = 1;
	while (chunk * chunk < a->size)
		chunk++;
	target = chunk;
	i = 0;
	while (a->size)
	{
		if (a->head->index < target)
		{
			pb(a, b);
			i++;
			if (i >= target)
				target += chunk;
		}
		else
			ra(a);
	}
	while (b->size)
	{
		pos = 0;
		i = 0;
		n = b->head;
		target = n->index;
		while (n)
		{
			if (n->index > target)
			{
				target = n->index;
				pos = i;
			}
			i++;
			n = n->next;
		}
		i = pos;
		if (i <= b->size / 2)
		{
			while (i--)
				rb(b);
		}
		else
		{
			i = b->size - i;
			while (i--)
				rrb(b);
		}
		pa(a, b);
	}
	/* Rotate once more so ascending values start at the top. */
	i = a->size;
	while (i > 1 && a->head->index > a->tail->index)
	{
		rra(a);
		i--;
	}
}

