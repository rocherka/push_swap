#include "push_swap.h"

void    ft_pa(t_stack *a, t_stack *b, t_ops op, t_flags flags)
{
    ft_push(b,a);
    if (flags -> bench && (flags->adaptive || flags->complex || flags->medium || flags->simple))
        write (1, "pa\n", 3);
    else if (!flags -> bench)
        write (1, "pa\n", 3);
    op->pa += 1;
}