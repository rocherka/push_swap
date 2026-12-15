#include "push_swap.h"

void    ft_rrb(t_stack *b,t_ops op, t_flags flags)
{
    ft_reverse_rotate(b);
    if (flags -> bench && (flags->adaptive || flags->complex || flags->medium || flags->simple))
        write (1, "rrb\n", 4);
    else if (flags -> bench)
        write (1, "rrb\n", 4);
    op->rrb += 1;
}