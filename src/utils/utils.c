/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: anouisse <anouisse@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/22 15:54:12 by anouisse         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

int 	ft_strlen(const char *s)
{
	int 	i;
	
	i = 0;
	while(s[i])
		i++;
	return(i);
}

int		ft_strcmp(const char *a , const char *b)
{
	int 	i;
	
	i = 0;
	while (a[i] && b[i] && a[i] == b[i])
		i++;
	
	return ((unsigned char)a[i] - (unsigned char)b[i]);
}

void	ft_putstr_fd(const char *s, int fd)
{
	write(fd, s, ft_strlen(s));
}

void 	ft_putnbr_fd(int n, int fd)
{
	char 	c;
	long 	nb;

	nb = n;
	if(nb < 0)
	{
		write(1, "-", 1);
		nb = -nb;
	}
	if(nb > 10)
		ft_putnbr_fd(nb / 10, fd);
	c = (nb % 10) + '0';
	write(fd, &c, 1);
}

int 	ft_atoi_safe(const char *s, int *out)
{
	long 	res;
	int 	sign;
	int 	i;

	if(!s || !s[0])
		return (0);
	i = 0;
	sign = 1;
	if(s[i] == '-' || s[i] == '+')
	{
		if(s[i] == '-')
			sign = -1;
		i++;
	}
	if(!s[i])
		return 0;
	res = 0;
	while(s[i])
	{
		if(s[i] < '0' || s[i] > '9')
			return 0;
		res = res * 10 + (s[i] - '0');
		if (res > (long)INT_MAX + (sign == -1))
			return 0;
		i++;
	}
	*out = (int)(res * sign);
	return (1);
}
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

