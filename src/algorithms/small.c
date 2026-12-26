/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 19:17:14 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/26 03:03:34 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	sort_three(t_data *data)
{
	t_stack	*a;

	a = &data->a;
	if (a->head->index > a->head->next->index
		&& a->head->index > a->tail->index)
		do_op(data, RA);
	else if (a->head->next->index > a->head->index
		&& a->head->next->index > a->tail->index)
		do_op(data, RRA);
	if (a->head->index > a->head->next->index)
		do_op(data, SA);
}

void	sort_small(t_data *data)
{
	if (is_sorted(&data->a))
		return ;
	if (data->a.size == 2)
	{
		do_op(data, SA);
		return ;
	}
	while (data->a.size > 3)
	{
		bring_to_top(data, find_min_pos(&data->a));
		do_op(data, PB);
	}
	if (!is_sorted(&data->a))
		sort_three(data);
	while (data->b.size > 0)
		do_op(data, PA);
}
