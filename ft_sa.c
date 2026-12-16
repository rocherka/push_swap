#include "push_swap.h"

void    ft_sa(t_stack *a, t_ops ops, t_flags flags)
{
    ft_swap(a);
    if (flags -> bench && flags -> adaptive == 2)
        write(1, "sa\n", 3);
    else if (flags -> bench && !flags -> adaptive && (flags -> simple || flags -> medium || flags -> complex))
        write(1, "sa\n", 3);
    else if (!flags -> bench)
        write(1, "sa\n", 3);
    
    ops->sa += 1;
}