/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:23:25 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/26 12:00:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static long	count_inversions(t_stack *s)
{
	t_node	*i;
	t_node	*j;
	long	count;

	count = 0;
	i = s->head;
	while (i)
	{
		j = i->next;
		while (j)
		{
			if (i->value > j->value)
				count++;
			j = j->next;
		}
		i = i->next;
	}
	return (count);
}

double	compute_disorder(t_stack *s)
{
	long	total_pairs;

	if (s->size < 2)
		return (0.0);
	total_pairs = (long)s->size * (s->size - 1) / 2;
	return ((double)count_inversions(s) / total_pairs);
}

int	is_sorted(t_stack *s)
{
	t_node	*cur;

	cur = s->head;
	while (cur && cur->next)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
	}
	return (1);
}

int	disorder_to_strategy(double d)
{
	if (d < 0.2)
		return (SIMPLE);
	if (d < 0.5)
		return (MEDIUM);
	return (COMPLEX);
}
