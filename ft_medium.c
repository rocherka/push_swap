/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 14:35:08 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/20 10:33:45 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_sqrt(int size)
{
	int	i;

	i = 1;
	while (i * i < size)
		i++;
	return (i);
}

static int	find_max(t_stack *b)
{
	t_content	*tmp;
	t_content	*tmp2;
	int			max;
	int			i;

	i = 0;
	max = 0;
	tmp = b->top;
	tmp2 = b->top;
	while (tmp)
	{
		if (tmp->rank > tmp2->rank)
		{
			tmp2 = tmp;
			i = max;
		}
		max++;
		tmp = tmp->next;
	}
	return (i);
}

static void	ft_help_pa(t_stack *a, t_stack *b, t_ops ops, int *size)
{
	int	i;

	i = find_max(b);
	if (*size / 2 > i)
	{
		while (i-- > 0)
			ft_rb(b, ops);
	}
	else
	{
		i = *size - i;
		while (i-- > 0)
			ft_rrb(b, ops);
	}
	ft_pa (a, b, ops);
	*size -= 1;
}

static void	ft_true_medium(t_stack *a, t_stack *b, t_ops ops)
{
	int	size;
	int	chunks;
	int	y;
	int	i;

	i = 0;
	size = ft_rank(a) + 1;
	chunks = ft_sqrt(size);
	y = chunks;
	while (i < size)
	{
		if (a->top->rank < y)
		{
			ft_pb(a, b, ops);
			i++;
		}
		else
			ft_ra (a, ops);
		if (i >= y)
			y += chunks;
	}
	while (b->top)
		ft_help_pa(a, b, ops, &size);
}

void	ft_medium(t_stack *a, t_stack *b, t_ops ops)
{
	int	size;

	size = ft_list_size(a);
	if (size <= 5)
		ft_optimized(a, b, ops);
	else
		ft_true_medium(a, b, ops);
	ft_free_stack(a);
}
