#include "push_swap.h"

void    ft_ra(t_stack *a,t_ops op)
{
    ft_rotate(a);
    write (1, "ra\n", 3);
    op->ra += 1;
}