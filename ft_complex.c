/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:31:52 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/20 10:33:55 by rocherka         ###   ########.fr       */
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

static void	ft_true_complex(t_stack *a, t_stack *b, t_ops ops)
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
	while (i < bit)
	{
		x = 0;
		while (x < size)
		{
			if (((a->top->rank >> i) & 1) == 0)
				ft_pb (a, b, ops);
			else
				ft_ra (a, ops);
			x++;
		}
		while (b->top)
			ft_pa (a, b, ops);
		i++;
	}
}

void	ft_complex(t_stack *a, t_stack *b, t_ops ops)
{
	int	size;

	size = ft_list_size(a);
	if (size <= 5)
		ft_optimized(a, b, ops);
	else
		ft_true_complex(a, b, ops);
	ft_free_stack(a);
}
