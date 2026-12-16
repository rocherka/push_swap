#include "push_swap.h"

static int	ft_squrt(int size)
{
	int	i;

	i = 1;
	while (i * i < size)
		i++;
	return (i);
}
static int find_max(t_stack *b, int *i)
{
	t_content *tmp;
	t_content *tmp2;
	int	max;

	max = 0;
	tmp = b->top;
	tmp2 = b->top;
	while (tmp)
	{
		if (tmp->rank > tmp2->rank)
		{
			tmp2 = tmp;
			*i = max;
		}
		max++;
		tmp = tmp->next;
	}
	return (*i);
}

static int ft_way(int size, int i)
{
	if (size / 2 > i)
		return (1);
	else
		return (0);
}

void	ft_medium(t_stack *a, t_stack *b,t_ops ops, t_flags flags)
{
	int	size;
	int	chunks;
	int	x;
	int	y;
	int	i;

	i = 0;
	size = ft_rank(a) + 1;
	chunks = ft_squrt(size);
	x = 0;
	y = chunks;
	while (i < size)
	{
	if (a->top->rank >= x && a->top->rank < y)
		{
			ft_pb(a, b, ops, flags);
			i++;
		}
		else
			ft_ra (a, ops, flags);
		if (i >= y)
		{
			x += chunks;
			y += chunks;
		}
	}	
	x = size;
	while (b->top)
	{
		find_max(b, &i);
		if (ft_way(x, i))
		{
			while (i-- > 0)
				ft_rb(b, ops, flags);
		}
		else
		{
			i = x - i;
			while (i-- > 0)
			{
				ft_rrb(b, ops, flags);
			}
		}
		ft_pa (a, b, ops, flags);
		x--;
	}
}
