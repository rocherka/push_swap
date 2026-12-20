/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_optimized.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 16:18:53 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/20 10:28:08 by rocherka         ###   ########.fr       */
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

static void	ft_sort_three(t_stack *a, t_ops ops)
{
	while (a->top)
	{
		if (a -> top -> nbr > a -> bottom -> nbr)
			ft_ra(a, ops);
		else if (a -> top -> nbr > a -> top -> next -> nbr)
			ft_sa(a, ops);
		else if (a -> top -> next -> nbr > a -> bottom -> nbr)
			ft_rra(a, ops);
		else
			return ;
	}
}

static void	ft_help(t_stack *a, t_stack *b, t_ops ops)
{
	int	index;
	int	size;

	index = ft_find_min(a->top, &size);
	if (index > size / 2)
	{
		while (index < size && index++)
			ft_rra(a, ops);
	}
	else
	{
		while (index --)
			ft_ra(a, ops);
	}
	ft_pb(a, b, ops);
}

void	ft_optimized(t_stack *a, t_stack *b, t_ops ops)
{
	int	size;
	int	rep;

	size = 0;
	ft_find_min(a->top, &size);
	rep = 2;
	if (size == 2)
		return (ft_ra(a, ops));
	if (size == 3)
		return (ft_sort_three(a, ops));
	while (rep--)
		ft_help(a, b, ops);
	ft_sort_three(a, ops);
	while (b->top)
		ft_pa(a, b, ops);
}
