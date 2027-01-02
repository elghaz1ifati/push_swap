/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/27 16:52:00 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string.h>
#include "../includes/push_swap.h"

int	main(int argc, char **argv)
{
	t_ctx	ctx;

	memset(&ctx, 0, sizeof(ctx));
	ctx.strategy = ADAPTIVE;
	parse_args(&ctx, argc, argv);
	free_stack(&ctx.a);
	free_stack(&ctx.b);
	return (0);
}
