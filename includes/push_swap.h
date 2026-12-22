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

t_node	*new_node(int cxontent);
void	add_back(t_stack *stack, t_node *node);
void	push_front(t_stack *stack, t_node *node);
t_node	*pop_front(t_stack *stack);
void	free_stack(t_stack *stack);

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

typedef struct s_bench
{
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
	int		total;
	double	disorder;
}	t_bench;

/* utils */
int		ft_strlen(const char *s);
int		ft_strcmp(const char *a, const char *b);
void	ft_putstr_fd(const char *s, int fd);
void	ft_putnbr_fd(int n, int fd);

/* parsing */
int		ft_atoi_safe(const char *s, int *out);

#endif