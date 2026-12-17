/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:31:52 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/17 17:30:15 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_bits(int max)
{
	int	bit;

	bit = 0;
	while ((max >> bit) != 0)
		bit++;
	return (bit);
}
static void	ft_true_complex(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
	int	max;
	int	size;	
	int	bit;
	int	i;
	int	x;

	i = 0;
	max = ft_rank(a);
	size = max + 1;
	bit = ft_bits(max);
	if (size <= 5)
		ft_optimized(a, b, ops, flags);
	while (i < bit)
	{
		x = 0;
		while (x < size)
		{
			if (((a->top->rank >> i) & 1) == 0)
				ft_pb (a, b, ops, flags);
			else
				ft_ra (a, ops, flags);
			x++;
		}
		while (b->top)
			ft_pa (a, b, ops, flags);
		i++;
	}
}

void	ft_complex(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
	int size;

	size = ft_rank(a) + 1;
	if (size <= 5)
		ft_optimized(a, b, ops, flags);
	else
		ft_true_complex(a, b, ops, flags);
}
