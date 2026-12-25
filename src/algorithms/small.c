/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 19:17:14 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/25 20:22:46 by fatel-gh         ###   ########.fr       */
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

