/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 10:06:50 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/22 11:01:41 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"
#include <stdio.h>

// typedef struct	s_node
// {
// 	int				value;
// 	int				index;
// 	struct s_node	*next;
// 	struct s_node	*prev;
// }	t_node;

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

// int main(void)
// {
// 	t_node *test;
// 	test = new_node(20);
// 	printf("%d\n", test->value);
// 	printf("%p\n", test->next);
// 	printf("%p\n", test->prev);
// 	printf("%d\n", test->index);
// 	free(test);
// }