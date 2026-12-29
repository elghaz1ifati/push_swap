#include "checker_bonus.h"

static int	has_duplicate(t_stack *a, int value)
{
	t_node	*n;

	n = a->head;
	while (n)
	{
		if (n->value == value)
			return (1);
		n = n->next;
	}
	return (0);
}

static int	parse_number(t_ctx *ctx, const char *arg)
{
	int	value;

	if (!ft_atoi_safe(arg, &value) || has_duplicate(&ctx->a, value))
		return (0);
	if (!fill_stack_a(&ctx->a, value))
		return (0);
	return (1);
}

static int	execute_op(t_ctx *ctx, const char *op)
{
	if (ft_strcmp(op, "sa") == 0)
		swap(&ctx->a);
	else if (ft_strcmp(op, "sb") == 0)
		swap(&ctx->b);
	else if (ft_strcmp(op, "ss") == 0)
	{
		swap(&ctx->a);
		swap(&ctx->b);
	}
	else if (ft_strcmp(op, "pa") == 0)
		push(&ctx->a, &ctx->b);
	else if (ft_strcmp(op, "pb") == 0)
		push(&ctx->b, &ctx->a);
	else if (ft_strcmp(op, "ra") == 0)
		rotate(&ctx->a);
	else if (ft_strcmp(op, "rb") == 0)
		rotate(&ctx->b);
	else if (ft_strcmp(op, "rr") == 0)
	{
		rotate(&ctx->a);
		rotate(&ctx->b);
	}
	else if (ft_strcmp(op, "rra") == 0)
		rev_rotate(&ctx->a);
	else if (ft_strcmp(op, "rrb") == 0)
		rev_rotate(&ctx->b);
	else if (ft_strcmp(op, "rrr") == 0)
	{
		rev_rotate(&ctx->a);
		rev_rotate(&ctx->b);
	}
	else
		return (0);
	return (1);
}

int	main(int argc, char **argv)
{
	t_ctx	ctx;
	char	buf[1024];
	char	op[32];
	int	i;
	int	n;
	int	op_len;

	if (argc < 2)
		return (0);
	init_ctx(&ctx);
	i = 1;
	while (i < argc)
	{
		if (!parse_number(&ctx, argv[i]))
		{
			error_exit(&ctx);
			return (1);
		}
		i++;
	}
	op_len = 0;
	while ((n = read(0, buf, sizeof(buf))) > 0)
	{
		i = 0;
		while (i < n)
		{
			if (buf[i] == ' ' || buf[i] == '\n' || buf[i] == '\t')
			{
				if (op_len)
				{
					op[op_len] = '\0';
					if (!execute_op(&ctx, op))
					{
						free_stack(&ctx.a);
						free_stack(&ctx.b);
						ft_putstr_fd("Error\n", 2);
						return (1);
					}
					op_len = 0;
				}
			}
			else
			{
				if (op_len >= 31)
				{
					free_stack(&ctx.a);
					free_stack(&ctx.b);
					ft_putstr_fd("Error\n", 2);
					return (1);
				}
				op[op_len++] = buf[i];
			}
			i++;
		}
	}
	if (op_len)
	{
		op[op_len] = '\0';
		if (!execute_op(&ctx, op))
		{
			free_stack(&ctx.a);
			free_stack(&ctx.b);
			ft_putstr_fd("Error\n", 2);
			return (1);
		}
	}
	if (is_sorted(&ctx.a) && ctx.b.size == 0)
		ft_putstr_fd("OK\n", 1);
	else
		ft_putstr_fd("KO\n", 1);
	free_stack(&ctx.a);
	free_stack(&ctx.b);
	return (0);
}