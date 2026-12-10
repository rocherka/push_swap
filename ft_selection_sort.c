#include "push_swap.h"

static void	ft_rp(t_stack *a, t_stack *b, int min_index)
{
	while (min_index)
	{
		ft_rotate(a);
		min_index --;
	}
	ft_push(a, b);
}

static int	ft_find_min(t_content *lst)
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
		lst = lst -> next;
	}
	return (index);
}

void	ft_selection_sort(t_stack *a, t_stack *b)
{
	t_content	*i;
	int			min_index;
	int			pb;

	i = a -> top;
	pb = 0;
	while (i)
	{
		min_index = ft_find_min(i);
		if (min_index >= 0)
		{
			ft_rp(a, b, min_index);
			pb++;
			i = a->top;
		}
		else
			i = i -> next;
	}
	while (pb)
	{
		ft_push(b, a);
		pb--;
	}
}
