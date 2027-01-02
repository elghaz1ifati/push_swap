/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 16:38:14 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static int	get_max_bits(int max_index);
static int	find_max_index(t_stack *a);
static void	radix_pass(t_stack *a, t_stack *b, int bit);
static void	sort_small(t_stack *a, t_stack *b);

/* Entry: O(n log n) LSD radix sort on assigned indexes. */
void	sort_complex(t_stack *a, t_stack *b)
{
	int	max_index;
	int	bits;
	int	i;

	if (a->size < 2)
		return ;
	if (a->size <= 5)
	{
		sort_small(a, b);
		return ;
	}
	max_index = find_max_index(a);
	bits = get_max_bits(max_index);
	i = 0;
	while (i < bits)
	{
		radix_pass(a, b, i);
		i++;
	}
}

static int	find_max_index(t_stack *a)
{
	t_node	*node;
	int		max_index;

	max_index = 0;
	node = a->head;
	while (node)
	{
		if (node->index > max_index)
			max_index = node->index;
		node = node->next;
	}
	return (max_index);
}

/* Number of bits needed for max_index (radix passes). */
static int	get_max_bits(int max_index)
{
	int	bits;

	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

/* One radix pass for the given bit position. */
static void	radix_pass(t_stack *a, t_stack *b, int bit)
{
	int	i;
	int	size;

	size = a->size;
	i = 0;
	while (i < size)
	{
		if (((a->head->index >> bit) & 1) == 0)
			pb(a, b);
		else
			ra(a);
		i++;
	}
	while (b->size)
		pa(a, b);
}

/* Hard-coded optimal for small n (2..5). */
static void	sort_small(t_stack *a, t_stack *b)
{
	sort_simple(a, b);
}
