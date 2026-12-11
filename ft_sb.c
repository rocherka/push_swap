#include "push_swap.h"

void    ft_sb(t_stack *b, t_ops ops)
{
    ft_swap(b);
    write(1, "sb\n", 3);
    ops->sb += 1;
}