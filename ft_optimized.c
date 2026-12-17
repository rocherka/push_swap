/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_optimized.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 16:18:53 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 16:20:28 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_find_min(t_content *lst, int *size)
{
	int	tmp;
	int	index;
	int	smallest;

	tmp = 0;
	index = 0;
	smallest = lst -> nbr;
	*size = 0;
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

static void	ft_sort_three(t_stack *a, t_ops ops, t_flags flags)
{
	while (a->top)
	{
		if (a -> top -> nbr > a -> bottom -> nbr)
			ft_ra(a, ops, flags);
		else if (a -> top -> nbr > a -> top -> next -> nbr)
			ft_sa(a, ops, flags);
		else
			return ;
	}
}

static void	ft_help(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
	int	index;
	int	size;

	index = ft_find_min(a->top, &size);
	if (index > size / 2)
	{
		while (index < size && index++)
			ft_rra(a, ops, flags);
	}
	else
	{
		while (index --)
			ft_ra(a, ops, flags);
	}
	ft_pb(a, b, ops, flags);
}

void	ft_optimized(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
	int	size;
	int	rep;

	size = 0;
	ft_find_min(a->top, &size);
	rep = 2;
	if (size == 2)
		return (ft_ra(a, ops, flags));
	if (size == 3)
		return (ft_sort_three(a, ops, flags));
	while (rep--)
		ft_help(a, b, ops, flags);
	ft_sort_three(a, ops, flags);
	while (b->top)
		ft_pa(a, b, ops, flags);
}
