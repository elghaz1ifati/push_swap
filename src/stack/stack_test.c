#include <stdio.h>
#include "../../includes/push_swap.h"

static int	fail(const char *message)
{
	printf("KO: %s\n", message);
	return (1);
}

static int	test_initial_node(void)
{
	t_node	*node;

	node = new_node(42);
	if (!node)
		return (fail("new_node returned NULL"));
	if (node->value != 42)
		return (fail("new_node value"));
	if (node->index != 0)
		return (fail("new_node index"));
	if (node->next || node->prev)
		return (fail("new_node links"));
	free(node);
	return (0);
}

static int	test_add_back_and_push_front(void)
{
	t_stack	*stack;
	t_node	*node1;
	t_node	*node2;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (fail("stack allocation"));
	stack->head = NULL;
	stack->tail = NULL;
	stack->size = 0;
	node1 = new_node(10);
	node2 = new_node(20);
	if (!node1 || !node2)
	{
		free(node1);
		free(node2);
		free(stack);
		return (fail("node allocation"));
	}
	add_back(stack, node1);
	push_front(stack, node2);
	if (stack->size != 2)
		return (fail("size after add_back and push_front"));
	if (stack->head != node2 || stack->tail != node1)
		return (fail("head or tail after insertions"));
	if (node2->prev || node2->next != node1)
		return (fail("push_front links"));
	if (node1->prev != node2 || node1->next)
		return (fail("add_back links"));
	free_stack(stack);
	free(stack);
	return (0);
}

static int	test_pop_front(void)
{
	t_stack	*stack;
	t_node	*node1;
	t_node	*node2;
	t_node	*popped;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (fail("stack allocation"));
	stack->head = NULL;
	stack->tail = NULL;
	stack->size = 0;
	node1 = new_node(1);
	node2 = new_node(2);
	if (!node1 || !node2)
	{
		free(node1);
		free(node2);
		free(stack);
		return (fail("node allocation"));
	}
	add_back(stack, node1);
	add_back(stack, node2);
	popped = pop_front(stack);
	if (popped != node1)
		return (fail("pop_front returned wrong node"));
	if (popped->next || popped->prev)
		return (fail("popped node links"));
	if (stack->head != node2 || stack->tail != node2)
		return (fail("head or tail after pop_front"));
	if (node2->prev)
		return (fail("new head prev link"));
	if (stack->size != 1)
		return (fail("size after pop_front"));
	free(popped);
	popped = pop_front(stack);
	if (popped != node2)
		return (fail("second pop_front returned wrong node"));
	if (stack->head || stack->tail || stack->size != 0)
		return (fail("empty stack state"));
	if (pop_front(stack) != NULL)
		return (fail("pop_front on empty stack"));
	free(popped);
	free_stack(stack);
	free(stack);
	return (0);
}

static int	test_free_stack(void)
{
	t_stack	*stack;
	t_node	*node;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (fail("stack allocation"));
	stack->head = NULL;
	stack->tail = NULL;
	stack->size = 0;
	node = new_node(7);
	if (!node)
	{
		free(stack);
		return (fail("node allocation"));
	}
	add_back(stack, node);
	free_stack(stack);
	if (stack->head || stack->tail || stack->size != 0)
		return (fail("free_stack state"));
	free(stack);
	return (0);
}

int	main(void)
{
	if (test_initial_node())
		return (1);
	if (test_add_back_and_push_front())
		return (1);
	if (test_pop_front())
		return (1);
	if (test_free_stack())
		return (1);
	printf("OK: stack tests\n");
	return (0);
}

