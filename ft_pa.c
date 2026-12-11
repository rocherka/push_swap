#include "push_swap.h"

void    ft_pa(t_stack *a, t_stack *b, t_ops op)
{
    ft_push(b,a);
    write (1, "pa\n", 3);
    op->pa += 1;
}