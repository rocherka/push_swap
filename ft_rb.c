#include "push_swap.h"

void    ft_rb(t_stack *b, t_ops ops)
{
    ft_rotate(b);
    write(1, "rb\n", 3);
    ops->rb += 1;
}