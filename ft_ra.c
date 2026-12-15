#include "push_swap.h"

void    ft_ra(t_stack *a,t_ops op, t_flags flags)
{
    ft_rotate(a);
    if (flags -> bench && !(flags->adaptive && flags->complex && flags->medium && flags->simple))
    {
        op->ra += 1;
            return ;
    }
    else
        write (1, "ra\n", 3);
    op->ra += 1;
}