/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 22:32:08 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/24 22:57:17 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	assign_indexes(t_stack *a)
{
	t_node	*node;
	t_node	*temp;
	int		count;

	node = a->head;
	while (node)
	{
		count = 0;
		temp = a->head;
		while (temp)
		{
			if (temp->value < node->value)
				count++;
			temp = temp->next;
		}
		node->index = count;
		node = node->next;
	}
}
