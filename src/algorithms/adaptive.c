/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 16:38:14 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static int	resolve_strategy(double d);

/* Compute disorder, then dispatch to simple/medium/complex. */
void	sort_adaptive(t_stack *a, t_stack *b)
{
	int	sort_strategy;

	sort_strategy = resolve_strategy(compute_disorder(a));
	if (sort_strategy == SIMPLE)
		sort_simple(a, b);
	else if (sort_strategy == MEDIUM)
		sort_medium(a, b);
	else
		sort_complex(a, b);
}

/* Thin wrapper around disorder_to_strategy for local use. */
static int	resolve_strategy(double d)
{
	return (disorder_to_strategy(d));
}
