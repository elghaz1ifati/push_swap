#include <stdio.h>
#include "../../includes/push_swap.h"

int	main(void)
{
	t_node	*node1;
	t_node	*node2;
	t_node	*node3;
	t_node	*node4;
	t_stack	*stack;

	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (1);
	stack->head = NULL;
	stack->tail = NULL;
	stack->size = 0;
	node1 = new_node(2);
	node2 = new_node(4);
	node3 = new_node(1);
	node4 = new_node(3);
	if (!node1 || !node2 || !node3 || !node4)
	{
		free(node1);
		free(node2);
		free(node3);
		free(node4);
		free(stack);
		return (1);
	}
	add_back(stack, node1);
	add_back(stack, node2);
	add_back(stack, node3);
	add_back(stack, node4);
	t_node	*temp = stack->head;
	while (temp)
	{
		printf("%d\n", temp->value);
		temp = temp->next;
	}
	free_stack(stack);
	free(stack);
	return (0);
}

