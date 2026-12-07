/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+  +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 14:02:19 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

/* Fraction of inverted pairs: mistakes / (n*(n-1)/2). */
double	compute_disorder(t_stack *a)
{
	(void)a;
	return (0.0);
}

/* Raw inversion count over the current stack a order. */
int	count_inversions(t_stack *a)
{
	(void)a;
	return (0);
}

/* Threshold map: d<0.2 -> SIMPLE, d<0.5 -> MEDIUM, else COMPLEX. */
int	disorder_to_strategy(double d)
{
	(void)d;
	return (0);
}
