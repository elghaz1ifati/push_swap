/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 16:40:14 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

/* Free all nodes + the stack struct itself. */
void	free_stack(t_stack *s)
{
	(void)s;
}

/* Convenience wrapper: free both stacks. */
void	free_all(t_stack *a, t_stack *b)
{
	(void)a;
	(void)b;
}

/* Return number of nodes in stack. */
int	stack_size(t_stack *s)
{
	(void)s;
	return (0);
}

/* Return 1 if stack a is sorted ascending (by value), else 0. */
int	is_sorted(t_stack *a)
{
	(void)a;
	return (0);
}

/* Checked atoi: returns 1 on success (writes *out), 0 on failure. */
int	ft_atoi_safe(const char *s, int *out)
{
	(void)s;
	(void)out;
	return (0);
}
