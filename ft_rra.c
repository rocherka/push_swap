#include "push_swap.h"

void    ft_rra(t_stack *a,t_ops op)
{
    ft_reverse_rotate(a);
    write (1, "rra\n", 4);
    op->rra += 1;
}