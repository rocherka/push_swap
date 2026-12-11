#include "push_swap.h"

void    ft_pb(t_stack *a, t_stack *b, t_ops op)
{
    ft_push(a,b);
    write (1, "pb\n", 3);
    op->pb += 1;
}