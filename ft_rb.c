#include "push_swap.h"

void    ft_rb(t_stack *b, t_ops ops, t_flags flags)
{
    ft_rotate(b);
    if ((flags -> bench && (flags->adaptive || flags->complex || flags->medium || flags->simple)))
        write(1, "rb\n", 3);
    else if (!flags -> bench)
        write(1, "rb\n", 3);
    ops->rb += 1;
}