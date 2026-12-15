/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 18:31:52 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/10 20:12:55 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_rank(t_stack *s)
{
	t_content		*tmp;
	t_content		*tmp2;
	int				i;
	int				max;

	tmp = s->top;
	max = 0;
	while (tmp)
	{
		i = 0;
		tmp2 = s->top;
		while (tmp2)
		{
			if (tmp->nbr > tmp2->nbr)
				i++;
			tmp2 = tmp2->next;
		}
		tmp->rank = i;
		if (i > max)
			max = i;
		tmp = tmp->next;
	}
	return (max);
}

static int	ft_bits(int max)
{
	int	bit;

	bit = 0;
	while ((max >> bit) != 0)
		bit++;
	return (bit);
}

void	ft_complex(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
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
