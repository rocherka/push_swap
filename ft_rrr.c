#include "push_swap.h"

void    ft_rrr(t_stack *a, t_stack *b, t_ops op)
{
    ft_reverse_rotate(a);
    ft_reverse_rotate(b);
    write (1, "rrr\n", 4);
    op->rrr += 1;
}