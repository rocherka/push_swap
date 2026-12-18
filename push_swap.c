/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:22:37 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/18 10:15:32 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_zero_ops(t_ops ops)
{
	ops->pa = 0;
	ops->pb = 0;
	ops->sa = 0;
	ops->sb = 0;
	ops->ra = 0;
	ops->rb = 0;
	ops->rra = 0;
	ops->rrb = 0;
	ops->rr = 0;
	ops->rrr = 0;
	ops->ss = 0;
}

static void	ft_adaptive(t_flags flags, float disorder)
{
	flags -> adaptive += 1;
	if (disorder < 0.2 && disorder)
		flags -> simple = 1;
	else if (disorder >= 0.2 && disorder < 0.5)
		flags -> medium = 1;
	else if (disorder >= 0.5)
		flags -> complex = 1;
}

void	push_swap(t_stack *a, t_stack *b, float disorder, t_flags flags)
{
	t_ops	ops;

	ft_zero_ops(ops);
	if (!disorder)
		ft_free_stack(a);
	if (flags -> simple && disorder)
		ft_simple(a, b, ops, flags);
	else if (flags -> medium && disorder)
		ft_medium(a, b, ops, flags);
	else if (flags -> complex && disorder)
		ft_complex(a, b, ops, flags);
	else
	{
		ft_adaptive(flags, disorder);
		if (flags -> simple && disorder)
			ft_simple(a, b, ops, flags);
		else if (flags -> medium && disorder)
			ft_medium(a, b, ops, flags);
		else if (flags -> complex && disorder)
			ft_complex(a, b, ops, flags);
	}
	ft_bench(flags, disorder, ops);
}
