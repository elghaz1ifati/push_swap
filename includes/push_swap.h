#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>

typedef struct s_node
{
    int             value;
    int             index;
    struct s_node   *next;
    struct s_node   *prev;
}   t_node;

typedef struct s_stack
{
    t_node  *head;
    t_node  *tail;
    int     size;
}   t_stack;

typedef struct s_ops
{
    int sa;
    int sb;
    int ss;
    int pa;
    int pb;
    int ra;
    int rb;
    int rr;
    int rra;
    int rrb;
    int rrr;
    int total;
}   t_ops;

typedef struct s_ps
{
    t_stack a;
    t_stack b;
    t_ops   ops;
    int     flags;
}   t_ps;

/* stack_utils.c — primitives silencieuses */
t_node  *new_node(int value);
void    stack_push_top(t_stack *s, t_node *n);
t_node  *stack_pop_top(t_stack *s);
void    stack_swap_top(t_stack *s);
void    stack_rotate(t_stack *s);
void    stack_reverse_rotate(t_stack *s);
void    free_stack(t_stack *s);

/* ops/swap.c */
void    sa(t_ps *ps);
void    sb(t_ps *ps);
void    ss(t_ps *ps);

/* ops/push.c */
void    pa(t_ps *ps);
void    pb(t_ps *ps);

/* ops/rotate.c */
void    ra(t_ps *ps);
void    rb(t_ps *ps);
void    rr(t_ps *ps);

/* ops/reverse_rotate.c */
void    rra(t_ps *ps);
void    rrb(t_ps *ps);
void    rrr(t_ps *ps);

/* ops/op_counter.c */
void    zero_ops(t_ops *ops);

#endif