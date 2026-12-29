/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench_report.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 00:00:00 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/30 00:00:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	bench_put_disorder(double disorder)
{
	int	hundredths;

	hundredths = (int)(disorder * 10000.0 + 0.5);
	if (hundredths > 10000)
		hundredths = 10000;
	ft_putnbr_fd(hundredths / 100, 2);
	ft_putstr_fd(".", 2);
	if (hundredths % 100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(hundredths % 100, 2);
	ft_putstr_fd("%", 2);
}

static void	bench_print_strategy(int requested, int used)
{
	if (requested == ADAPTIVE)
		ft_putstr_fd("[bench] strategy: Adaptive / ", 2);
	else if (requested == SIMPLE)
		ft_putstr_fd("[bench] strategy: Simple / ", 2);
	else if (requested == MEDIUM)
		ft_putstr_fd("[bench] strategy: Medium / ", 2);
	else
		ft_putstr_fd("[bench] strategy: Complex / ", 2);
	if (used == SIMPLE)
		ft_putstr_fd("O(n²)\n", 2);
	else if (used == MEDIUM)
		ft_putstr_fd("O(n√n)\n", 2);
	else
		ft_putstr_fd("O(n log n)\n", 2);
}

static void	bench_print_counts(t_bench *bench)
{
	ft_putstr_fd("[bench] sa: ", 2);
	ft_putnbr_fd(bench->sa, 2);
	ft_putstr_fd(" sb: ", 2);
	ft_putnbr_fd(bench->sb, 2);
	ft_putstr_fd(" ss: ", 2);
	ft_putnbr_fd(bench->ss, 2);
	ft_putstr_fd(" pa: ", 2);
	ft_putnbr_fd(bench->pa, 2);
	ft_putstr_fd(" pb: ", 2);
	ft_putnbr_fd(bench->pb, 2);
	ft_putstr_fd("\n", 2);
}

static void	bench_print_rotations(t_bench *bench)
{
	ft_putstr_fd("[bench] ra: ", 2);
	ft_putnbr_fd(bench->ra, 2);
	ft_putstr_fd(" rb: ", 2);
	ft_putnbr_fd(bench->rb, 2);
	ft_putstr_fd(" rr: ", 2);
	ft_putnbr_fd(bench->rr, 2);
	ft_putstr_fd(" rra: ", 2);
	ft_putnbr_fd(bench->rra, 2);
	ft_putstr_fd(" rrb: ", 2);
	ft_putnbr_fd(bench->rrb, 2);
	ft_putstr_fd(" rrr: ", 2);
	ft_putnbr_fd(bench->rrr, 2);
	ft_putstr_fd("\n", 2);
}

void	bench_print(t_bench *bench, double disorder, int requested, int used)
{
	ft_putstr_fd("[bench] disorder: ", 2);
	bench_put_disorder(disorder);
	ft_putstr_fd("\n", 2);
	bench_print_strategy(requested, used);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(bench->total, 2);
	ft_putstr_fd("\n", 2);
	bench_print_counts(bench);
	bench_print_rotations(bench);
}
