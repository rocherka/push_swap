#include "push_swap.h"

static int	ft_find_min(t_content *lst, int *size)
{
	int	tmp;
	int	smallest;
	int index;

	tmp = 0;
	index = 0;
	smallest = lst -> nbr;
	while (lst)
	{
		if (smallest > lst -> nbr)
		{
			index = *size - 1;
			smallest = lst -> nbr;
		}
		tmp ++;
		*size += 1;
		lst = lst -> next;
	}
	return (index);
}

void ft_simple(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
    int size;
    int index;

    while (a->top)
    {
		size = 1;
        index = ft_find_min(a->top, &size);
        if (index > size / 2)
        {
            index = size - index;
            while (index--)
                ft_rra(a, ops, flags);
        }
        else
		{
			while (index--)
			ft_ra(a, ops, flags);
		}
		ft_pb(a, b, ops, flags);
    }
    while (b->top)
        ft_pa(a, b, ops, flags);
}

