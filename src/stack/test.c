/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 18:00:00 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/29 18:00:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "../../includes/push_swap.h"

static int	fill_stack(t_stack *stack)
{
	int		values[4];
	int		i;
	t_node	*node;

	values[0] = 2;
	values[1] = 4;
	values[2] = 1;
	values[3] = 3;
	i = 0;
	while (i < 4)
	{
		node = new_node(values[i]);
		if (!node)
			return (0);
		add_back(stack, node);
		i++;
	}
	return (1);
}

static void	print_stack(t_stack *stack)
{
	t_node	*node;

	node = stack->head;
	while (node)
	{
		printf("%d\n", node->value);
		node = node->next;
	}
}

int	main(void)
{
	t_stack	stack;

	stack.head = NULL;
	stack.tail = NULL;
	stack.size = 0;
	stack.bench = NULL;
	if (!fill_stack(&stack))
	{
		free_stack(&stack);
		return (1);
	}
	print_stack(&stack);
	free_stack(&stack);
	return (0);
}
