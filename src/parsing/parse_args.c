/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 16:38:14 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/../../includes/push_swap.h"

/* Top-level: skip flags, validate + feed numbers into stack a. */
int	parse_args(int argc, char **argv, t_stack *a)
{
}

/* Reject non-numeric tokens and overflow (strtol + errno == ERANGE). */
int	is_valid_int(const char *s)
{
}

/* Return 1 if `value` already exists in stack a, else 0. */
int	has_duplicate(t_stack *a, int value)
{
}

/* Parse --bench / --simple / --medium / --complex / --adaptive into flags. */
int	handle_flags(int argc, char **argv, t_flags *flags)
{
}

/* Print "Error\n" to stderr, free both stacks, exit(1). */
void	error_exit(t_stack *a, t_stack *b)
{
}
