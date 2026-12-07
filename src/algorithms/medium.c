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
	(void)a;
	(void)b;
}

/* Chunk size = ceil(sqrt(n)) — how many indices per bucket. */
static int	compute_chunk_size(int n)
{
	(void)n;
	return (0);
}

/* Push indices in [lo, hi) from a to b as a bucket. */
static void	push_chunks(t_stack *a, t_stack *b, int lo, int hi)
{
	(void)a;
	(void)b;
	(void)lo;
	(void)hi;
}

/* Pull all of b back to a in descending index order. */
static void	sort_back(t_stack *a, t_stack *b)
{
	(void)a;
	(void)b;
}
