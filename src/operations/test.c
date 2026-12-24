/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 21:27:30 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/24 22:24:01 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "../../includes/push_swap.h"

void	rotate(t_stack *stack)
{
	(void)stack;
}

void	rev_rotate(t_stack *stack)
{
	(void)stack;
}

static void	show(char *name, t_stack *stack)
{
	t_node	*node;

	printf("  %s (size %d) head->tail:", name, stack->size);
	node = stack->head;
	while (node)
	{
		printf(" %d", node->value);
		node = node->next;
	}
	printf("  | tail->head:");
	node = stack->tail;
	while (node)
	{
		printf(" %d", node->value);
		node = node->prev;
	}
	printf("\n");
}

static void	show_all(char *title, t_data *data)
{
	printf("%s\n", title);
	show("a", &data->a);
	show("b", &data->b);
	printf("\n");
	fflush(stdout);
}

static void	step(t_data *data, t_op op, char *title)
{
	do_op(data, op);
	show_all(title, data);
}

int	main(void)
{
	t_data	data = {0};

	show_all("init (empty)", &data);
	add_back(&data.a, new_node(2));
	add_back(&data.a, new_node(1));
	add_back(&data.a, new_node(3));
	show_all("after adding 2 1 3", &data);
	step(&data, SA, "after sa");
	step(&data, PB, "after pb");
	step(&data, PB, "after pb");
	step(&data, SS, "after ss");
	step(&data, PA, "after pa");
	step(&data, PA, "after pa");
	free_stack(&data.a);
	free_stack(&data.b);
}