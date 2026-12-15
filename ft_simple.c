#include "push_swap.h"

static int	ft_find_min(t_content *lst, int *size)
{
	int	tmp;
	int	index;
	int	smallest;

	tmp = 0;
	index = 0;
	smallest = lst -> nbr;
	while (lst)
	{
		if (smallest > lst -> nbr)
		{
			index = tmp;
			smallest = lst -> nbr;
		}
		tmp ++;
		*size += 1;
		lst = lst -> next;
	}
	return (index);
}

void	ft_simple(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
	t_content	*tmp;
	int			min_index;
	int			size;

	tmp = a -> top;
	while (tmp && ft_count_disorder(a))
	{
		size = 0;
		min_index = ft_find_min(tmp, &size);
		if (min_index == 1)
		{
			ft_sa(a, ops, flags);
			tmp = a->top;
		}
		else if (min_index >= 0)
		{
			if (min_index > size / 2)
				{
					min_index = size - min_index;
					while (min_index)
					{
						ft_ra(a, ops, flags);
						min_index --;
					}
				}
			else
				{
					while (min_index)
					{
						ft_rra(a, ops, flags);
						min_index --;
					}
				}
			ft_pb(a, b, ops, flags);
			tmp = a->top;
		}
		else
			tmp = tmp -> next;
	}
	while (b -> top)
		ft_pa(a, b, ops, flags);
}
