/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 16:38:14 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

/* Entry: parse flags + args, init stacks, dispatch, free, exit. */
int	main(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	return (0);
}

/* Map flags/argv to a strategy code (auto = computed from disorder). */
static int	pick_strategy(t_flags *flags, t_stack *a)
{
	(void)flags;
	(void)a;
	return (0);
}

/* Call the correct sort function for the chosen strategy. */
static int	run_algorithm(t_stack *a, t_stack *b, int strategy)
{
	(void)a;
	(void)b;
	(void)strategy;
	return (0);
}

/* Print op sequence / bench output according to flags. */
static void	print_result(t_bench *bench, t_flags *flags)
{
	(void)bench;
	(void)flags;
}
