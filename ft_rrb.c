#include "push_swap.h"

void    ft_rrb(t_stack *b,t_ops op)
{
    ft_reverse_rotate(b);
    write (1, "rrb\n", 4);
    op->rrb += 1;
}