/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:38:08 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 14:38:09 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_flags
{
	int	bench;
	int	strategy;
}	t_flags;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	t_node	*tail;
	int		size;
}	t_stack;

typedef enum e_op
{
	SA,
	SB,
	SS,
	PA,
	PB,
	RA,
	RB,
	RR,
	RRA,
	RRB,
	RRR
}	t_op;

typedef struct s_data
{
	t_stack	a;
	t_stack	b;
	t_flags	flags;
	int		ops[11];
}	t_data;

int		ft_strlen(const char *s);
int		ft_strcmp(const char *a, const char *b);
void	ft_putstr_fd(const char *s, int fd);
void	ft_putnbr_fd(int n, int fd);

/* parsing */
int		ft_atoi_safe(const char *s, int *out);

// stack
t_node	*new_node(int content);
void	add_back(t_stack *stack, t_node *node);
void	push_front(t_stack *stack, t_node *node);
t_node	*pop_front(t_stack *stack);
void	free_stack(t_stack *stack);

// ops
void	swap(t_stack *stack);
void	push(t_stack *src, t_stack *dst);
void	rotate(t_stack *stack);
void	rev_rotate(t_stack *stack);
void	apply_op(t_data *data, t_op op);
void	do_op(t_data *data, t_op op);
void	assign_indexes(t_stack *a);

// algo
void	sort_three(t_data *data);
void	sort_simple(t_data *data);
int		find_min_pos(t_stack *a);
void	bring_to_top(t_data *data, int pos);
int		is_sorted(t_stack *a);
void	sort_small(t_data *data);

#endif