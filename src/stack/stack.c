/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
<<<<<<< HEAD
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 00:00:00 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/30 00:00:00 by anouisse         ###   ########.fr       */
=======
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 10:06:50 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/22 17:17:05 by fatel-gh         ###   ########.fr       */
>>>>>>> 982178b5e2a20e84c31a946f58bb32bfee687e27
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

<<<<<<< HEAD
=======
// typedef struct	s_node
// {
// 	int				value;
// 	int				index;
// 	struct s_node	*next;
// 	struct s_node	*prev;
// }	t_node;

// typedef struct s_stack
// {
// 	t_node	*head;
// 	t_node	*tail;
// 	int		size;
// }	t_stack;

t_node	*new_node(int content)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->next = NULL;
	node->prev = NULL;
	node->value = content;
	node->index = 0;
	return (node);
}

>>>>>>> 982178b5e2a20e84c31a946f58bb32bfee687e27
void	add_back(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	node->next = NULL;
	node->prev = stack->tail;
<<<<<<< HEAD
	if (stack->tail)
		stack->tail->next = node;
	else
		stack->head = node;
=======
	if (!stack->tail)
		stack->head = node;
	else
		stack->tail->next = node;
>>>>>>> 982178b5e2a20e84c31a946f58bb32bfee687e27
	stack->tail = node;
	stack->size++;
}

void	push_front(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	node->prev = NULL;
	node->next = stack->head;
<<<<<<< HEAD
	if (stack->head)
		stack->head->prev = node;
	else
		stack->tail = node;
=======
	if (!stack->head)
		stack->tail = node;
	else
		stack->head->prev = node;
>>>>>>> 982178b5e2a20e84c31a946f58bb32bfee687e27
	stack->head = node;
	stack->size++;
}

t_node	*pop_front(t_stack *stack)
{
	t_node	*node;

	if (!stack || !stack->head)
		return (NULL);
	node = stack->head;
	stack->head = node->next;
	if (stack->head)
		stack->head->prev = NULL;
	else
		stack->tail = NULL;
<<<<<<< HEAD
	stack->size--;
	node->prev = NULL;
	node->next = NULL;
=======
	node->next = NULL;
	node->prev = NULL;
	stack->size--;
>>>>>>> 982178b5e2a20e84c31a946f58bb32bfee687e27
	return (node);
}

void	free_stack(t_stack *stack)
{
<<<<<<< HEAD
	t_node	*cur;
	t_node	*next;

	cur = stack->head;
	while (cur)
	{
		next = cur->next;
		free(cur);
		cur = next;
=======
	t_node	*current;
	t_node	*next;

	if (!stack)
		return ;
	current = stack->head;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
>>>>>>> 982178b5e2a20e84c31a946f58bb32bfee687e27
	}
	stack->head = NULL;
	stack->tail = NULL;
	stack->size = 0;
}
