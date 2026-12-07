/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fatel-gh <fatel-gh@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:02:19 by fatel-gh          #+#    #+#             */
/*   Updated: 2026/12/07 14:11:05 by fatel-gh         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	parse_args(int argc, char **argv, t_stack *a){} // feed numbers into *init_stack*
int	is_valid_int(const char *s){} // reject non_numeric, overflow (strtol + errno)
int	has_duplicate(t_stack *a, int value){} // duplicate detection befoire insert
int	handle_flags(int argc, char **argv, t_flags *flags){} // parse (--bench) (--simple) (--medium) (--complex) (--adaptive)
void	error_exit(t_stack *a, t_stack *b){} // printf Error\n to stderr, free, exit(1)