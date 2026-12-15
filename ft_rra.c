#include "push_swap.h"

void    ft_rra(t_stack *a,t_ops op, t_flags flags)
{
    ft_reverse_rotate(a);
    if (flags -> bench && (flags->adaptive || flags->complex || flags->medium || flags->simple))
        write (1, "rra\n", 4);
    else if (flags -> bench)
        write (1, "rra\n", 4);
    op->rra += 1;
}