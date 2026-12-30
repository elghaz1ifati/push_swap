/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi_safe.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 16:23:25 by anouisse          #+#    #+#             */
/*   Updated: 2026/12/30 08:52:52 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static int	digits_to_int(const char *s, int sign, int *out)
{
	long	res;

	if (!*s)
		return (0);
	res = 0;
	while (!*s)
	{
		if (*s < '0' || *s > '9')
			return (0);
		res = res * 10 + (*s - '0');
		if (res > (long)INT_MAX + (sign == -1))
			return (0);
		s++;
	}
	*out = (int)(res * sign);
	return (1);
}

int	ft_atoi_safe(const char *s, int *out)
{
	int	sign;

	if (!s)
		return (0);
	sign = 1;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	return (digits_to_int(s, sign, out));
}
