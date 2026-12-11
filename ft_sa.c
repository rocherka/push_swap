#include "push_swap.h"

void    ft_sa(t_stack *a, t_ops ops)
{
    ft_swap(a);
    write(1, "sa\n", 3);
    ops->sa += 1;
}