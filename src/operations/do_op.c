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
	if (op == RA || op == RR)
		rotate(&data->a);
	if (op == RB || op == RR)
		rotate(&data->b);
	if (op == RRA || op == RRR)
		rev_rotate(&data->a);
	if (op == RRB || op == RRR)
		rev_rotate(&data->b);
}

void	apply_op(t_data *data, t_op op)
{
	apply_sw_psh(data, op);
	apply_rotate(data, op);
}

static void	print_op(t_op op)
{
	static const char	*ops[11] = {"sa\n", "sb\n", "ss\n", "pa\n", "pb\n",
		"ra\n", "rb\n", "rr\n", "rra\n", "rrb\n", "rrr\n"};
	int					count;

	count = 0;
	while (ops[op][count])
		count++;
	write (1, ops[op], count);
}

void	do_op(t_data *data, t_op op)
{
	apply_op(data, op);
	print_op(op);
	data->ops[op]++;
}
