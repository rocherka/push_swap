#include "push_swap.h"

void    ft_rr(t_stack *a, t_stack *b, t_ops ops)
{
    ft_rotate(a);
    ft_rotate(b);
    write(1, "rr\n", 3);
    ops->rr += 1;
}