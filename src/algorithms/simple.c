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

/* Entry: O(n^2) selection/insertion sort using pa/pb/ra/rra. */
void	sort_simple(t_stack *a, t_stack *b)
{
	(void)a;
	(void)b;
}

/* Return position (0-based from head) of the minimum in a. */
static int	find_min_pos(t_stack *a)
{
	(void)a;
	return (0);
}

/* Rotate stack so that position `pos` is on top (cheapest direction). */
static void	rotate_to_top(t_stack *a, int pos)
{
	(void)a;
	(void)pos;
}

/* Push every node from a to b (used by some variants). */
static void	push_all_to_b(t_stack *a, t_stack *b)
{
	(void)a;
	(void)b;
}

/* Pull nodes back from b to a in sorted order. */
static void	restore_from_b(t_stack *a, t_stack *b)
{
	(void)a;
	(void)b;
}
