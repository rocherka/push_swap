/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:22:07 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:22:08 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_backward(t_stack *a, int moves, t_ops ops, t_flags flags)
{
	while (moves)
	{
		ft_ra(a, ops, flags);
		moves --;
	}
}

static void	ft_forward(t_stack *a, int moves, t_ops ops, t_flags flags)
{
	while (moves)
	{
		ft_rra(a, ops, flags);
		moves --;
	}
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

void	ft_simple(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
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
		if (min_index > size / 2)
			ft_forward(a, (size - min_index), ops, flags);
		else
			ft_backward(a, min_index, ops, flags);
		ft_pb(a, b, ops, flags);
		pb++;
		i = a->top;
	}
	while (pb--)
		ft_pa(a, b, ops, flags);
}
