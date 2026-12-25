/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 23:00:31 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/24 23:15:03 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "../includes/push_swap.h"

/* stubs: delete them when Samad's rotate files are added */
void	rotate(t_stack *stack)
{
	(void)stack;
}

void	rev_rotate(t_stack *stack)
{
	(void)stack;
}

/* helpers */
static int	fail(const char *message)
{
	printf("KO: %s\n", message);
	return (1);
}

static void	show(char *name, t_stack *stack)
{
	t_node	*node;
	t_node	*prev;
	int		count;

	printf("  %s:", name);
	node = stack->head;
	prev = NULL;
	count = 0;
	while (node && node->prev == prev)
	{
		printf(" %d", node->value);
		prev = node;
		node = node->next;
		count++;
	}
	if (node || stack->tail != prev || stack->size != count)
		printf("   <- KO: broken links or size");
	printf("\n");
}

static void	show_all(t_data *data)
{
	show("a", &data->a);
	show("b", &data->b);
	fflush(stdout);
}

static void	step(t_data *data, t_op op)
{
	do_op(data, op);
	show_all(data);
}

/* stack.c */
static int	test_initial_node(void)
{
	t_node	*node;

	node = new_node(42);
	if (!node)
		return (fail("new_node returned NULL"));
	if (node->value != 42 || node->index != 0)
		return (fail("new_node value or index"));
	if (node->next || node->prev)
		return (fail("new_node links"));
	free(node);
	return (0);
}

static int	test_add_back_and_push_front(void)
{
	t_stack	stack = {0};
	t_node	*node1;
	t_node	*node2;

	node1 = new_node(10);
	node2 = new_node(20);
	if (!node1 || !node2)
		return (fail("node allocation"));
	add_back(&stack, node1);
	push_front(&stack, node2);
	if (stack.size != 2 || stack.head != node2 || stack.tail != node1)
		return (fail("size, head or tail after insertions"));
	if (node2->prev || node2->next != node1)
		return (fail("push_front links"));
	if (node1->prev != node2 || node1->next)
		return (fail("add_back links"));
	free_stack(&stack);
	return (0);
}

static int	test_pop_front(void)
{
	t_stack	stack = {0};
	t_node	*node1;
	t_node	*node2;

	node1 = new_node(1);
	node2 = new_node(2);
	if (!node1 || !node2)
		return (fail("node allocation"));
	add_back(&stack, node1);
	add_back(&stack, node2);
	if (pop_front(&stack) != node1 || node1->next || node1->prev)
		return (fail("first pop_front"));
	if (stack.head != node2 || stack.tail != node2 || node2->prev
		|| stack.size != 1)
		return (fail("stack after pop_front"));
	if (pop_front(&stack) != node2)
		return (fail("second pop_front"));
	if (stack.head || stack.tail || stack.size != 0)
		return (fail("empty stack state"));
	if (pop_front(&stack) != NULL)
		return (fail("pop_front on empty stack"));
	free(node1);
	free(node2);
	return (0);
}

static int	test_free_stack(void)
{
	t_stack	stack = {0};

	free_stack(&stack);
	add_back(&stack, new_node(7));
	free_stack(&stack);
	if (stack.head || stack.tail || stack.size != 0)
		return (fail("free_stack state"));
	return (0);
}

/* index.c */
static int	test_index(void)
{
	t_data	data = {0};
	int		ok;

	assign_indexes(&data.a);
	add_back(&data.a, new_node(INT_MAX));
	add_back(&data.a, new_node(INT_MIN));
	add_back(&data.a, new_node(0));
	assign_indexes(&data.a);
	ok = (data.a.head->index == 2 && data.a.head->next->index == 0
			&& data.a.tail->index == 1);
	printf("\n%d:%d  %d:%d  %d:%d\n\n",
		data.a.head->value, data.a.head->index,
		data.a.head->next->value, data.a.head->next->index,
		data.a.tail->value, data.a.tail->index);
	free_stack(&data.a);
	if (!ok)
		return (fail("assign_indexes"));
	return (0);
}

/* operations: check the printed result by eye */
static void	test_ops(void)
{
	t_data	data = {0};

	add_back(&data.a, new_node(2));
	add_back(&data.a, new_node(1));
	add_back(&data.a, new_node(3));
	printf("start\n");
	show_all(&data);
	step(&data, SA);
	step(&data, PB);
	step(&data, PB);
	step(&data, SS);
	step(&data, PA);
	step(&data, PA);
	printf("counts: sa=%d pb=%d ss=%d pa=%d\n",
		data.ops[SA], data.ops[PB], data.ops[SS], data.ops[PA]);
	free_stack(&data.a);
	free_stack(&data.b);
}

int	main(void)
{
	if (test_initial_node() || test_add_back_and_push_front()
		|| test_pop_front() || test_free_stack() || test_index())
		return (1);
	printf("OK: stack and index tests\n\n");
	fflush(stdout);
	test_ops();
	return (0);
}