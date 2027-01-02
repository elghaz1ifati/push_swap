/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 00:00:00 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/30 00:00:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include "../includes/push_swap.h"

typedef struct s_reader
{
	char	buffer[1024];
	char	op[32];
	int		op_len;
}	t_reader;

int	execute_op(t_ctx *ctx, const char *op);

#endif