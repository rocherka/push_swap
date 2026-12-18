/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:35:08 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/18 09:59:54 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_squrt(int size)
{
	int	i;

	i = 1;
	while (i * i < size)
		i++;
	return (i);
}

static int	find_max(t_stack *b, int *i)
{
	t_content	*tmp;
	t_content	*tmp2;
	int			max;

	*i = 0;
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

static void	ft_help_pa(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
	int			i;
	int			size;
	static int	x;

	size = ft_rank(b) + 1;
	if (x == 0)
		x = size;
	find_max(b, &i);
	if (x / 2 > i)
	{
		while (i-- > 0)
			ft_rb(b, ops, flags);
	}
	else
	{
		i = x - i;
		while (i-- > 0)
			ft_rrb(b, ops, flags);
	}
	ft_pa (a, b, ops, flags);
	x--;
}

static void	ft_true_medium_(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
	int	size;
	int	chunks;
	int	y;
	int	i;

	i = 0;
	size = ft_rank(a) + 1;
	chunks = ft_squrt(size);
	y = chunks;
	if (size <= 5)
		ft_optimized(a, b, ops, flags);
	while (i < size)
	{
		if (a->top->rank < y)
		{
			ft_pb(a, b, ops, flags);
			i++;
		}
		else
			ft_ra (a, ops, flags);
		if (i >= y)
			y += chunks;
	}
	while (b->top)
		ft_help_pa(a, b, ops, flags);
}

void	ft_medium(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
	int	size;

	size = ft_rank(a) + 1;
	if (size <= 5)
		ft_optimized(a, b, ops, flags);
	else
		ft_true_medium_(a, b, ops, flags);
	ft_free_stack(a);
}
