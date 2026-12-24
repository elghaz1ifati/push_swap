/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 20:03:09 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/24 16:52:57 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	apply_sw_psh(t_data *data, t_op op)
{
	if (op == SA || op == SS)
		swap(&data->a);
	if (op == SB || op == SS)
		swap(&data->b);
	if (op == PA)
		push(&data->b, &data->a);
	if (op == PB)
		push(&data->a, &data->b);
}

static void	apply_rotate(t_data *data, t_op op)
{
	// samad
}
