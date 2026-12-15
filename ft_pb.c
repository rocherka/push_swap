#include "push_swap.h"

void    ft_pb(t_stack *a, t_stack *b, t_ops op, t_flags flags)
{
    ft_push(a,b);
    if (flags->adaptive || flags->complex || flags->medium || flags->simple)
        write (1, "pb\n", 3);
    else if (!flags -> bench)
        write (1, "pb\n", 3);
    op->pb += 1;
}