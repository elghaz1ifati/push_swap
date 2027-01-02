/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/30 00:00:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "medium_helpers.h"

static int	get_chunk_size(int size)
{
	int	chunk;

	chunk = 1;
	while (chunk < size / chunk)
		chunk++;
	return (chunk * 3);
}

static int	get_low_rank(int high, int chunk)
{
	int	low;

	low = high - chunk + 1;
	if (low < 0)
		low = 0;
	return (low);
}

void	sort_medium(t_stack *a, t_stack *b)
{
	int	chunk;
	int	high;
	int	low;

	if (a->size < 2)
		return ;
	if (a->size <= 5)
	{
		sort_simple(a, b);
		return ;
	}
	chunk = get_chunk_size(a->size);
	high = a->size - 1;
	while (high >= 0)
	{
		low = get_low_rank(high, chunk);
		medium_push_range(a, b, low, high);
		medium_pop_range(a, b);
		high -= chunk;
	}
}
