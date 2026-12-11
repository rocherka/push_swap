#include "push_swap.h"
static int	ft_check_size(int size, int min_index)
{
	if (min_index > size / 2)
		return (1);
	else
		return (0);
}

static void	ft_backward(t_stack *a, t_stack *b, int moves, t_ops ops)
{
	while (moves)
	{
		ft_ra(a, ops);
		moves --;
	}
	ft_pb(a, b, ops);
}

static void	ft_forward(t_stack *a, t_stack *b, int moves, t_ops ops)
{
	while (moves)
	{
		ft_rra(a, ops);
		moves --;
	}
	ft_pb(a, b, ops);
}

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

void	ft_selection_sort(t_stack *a, t_stack *b, t_ops ops)
{
	t_content	*i;
	int			min_index;
	int			pb;
	int			size;

	i = a -> top;
	pb = 0;
	while (i)
	{
		size = 0;
		min_index = ft_find_min(i, &size);
		if (ft_find_min >= 0)
		{
			if(ft_check_size(size, min_index))
				ft_forward(a, b, (size - min_index), ops);
			else 
				ft_backward(a,b, min_index, ops);
			pb++;
			i = a->top;
		}
		else
			i = i -> next;
	}
	while (pb)
	{
		ft_pa(a, b, ops);
		pb--;
	}
}
