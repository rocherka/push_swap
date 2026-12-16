#include "push_swap.h"

void    ft_rr(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
    ft_rotate(a);
    ft_rotate(b);
    if (flags -> bench && flags -> adaptive == 2)
        write(1, "rr\n", 3);
    else if (flags -> bench && !flags -> adaptive && (flags -> simple || flags -> medium || flags -> complex))
        write(1, "rr\n", 3);
    else if (!flags -> bench)
        write(1, "rr\n", 3);
    ops->rr += 1;
}