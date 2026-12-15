#include "push_swap.h"

void    ft_ss(t_stack *a,t_stack *b, t_ops ops,t_flags flags)
{
    ft_swap(a);
    ft_swap(b);
    if (flags -> bench && (flags->adaptive || flags->complex || flags->medium || flags->simple))
        write(1, "ss\n", 3);
    else if (!flags -> bench)
        write(1, "ss\n", 3);
    ops->ss += 1;
}