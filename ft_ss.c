#include "push_swap.h"

void    ft_ss(t_stack *a,t_stack *b, t_ops ops)
{
    ft_swap(a);
    ft_swap(b);
    write(1, "ss\n", 3);
    ops->ss += 1;
}