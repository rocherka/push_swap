/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:18:00 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:18:01 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_print_disorder(float disorder)
{
	int	percentage;
	int	decimal;

	percentage = (int)(disorder * 10000);
	decimal = percentage / 100;
	ft_printf("[bench] disorder:  ");
	ft_printf("%d.%d%d%%\n", decimal, (percentage / 10) % 10, percentage % 10);
}

static void	ft_print_strategy(char *str)
{
	ft_printf("[bench] strategy:  %s\n", str);
}

static void	ft_ops_details(t_ops ops)
{
	int	total1;
	int	total2;

	total1 = ops->pa + ops->pb + ops->ra + ops->rb + ops->rr + ops->rra;
	total2 = ops->rrb + ops->rrr + ops->sa + ops->sb + ops->ss;
	ft_printf("[bench] total_ops:  %d\n", (total1 + total2));
	ft_printf("[bench] sa:  %d  sb:  %d  ss:  %d  ", ops->sa, ops->sb, ops->ss);
	ft_printf("pa:  %d  pb:  %d\n", ops->pa, ops->pb);
	ft_printf("[bench] ra:  %d  rb:  %d  rr:  %d", ops->ra, ops->rb, ops->rr);
	ft_printf("  rra:  %d  rrb:  %d  rrr:  %d\n", ops->rra, ops->rrb, ops->rrr);
}

void	ft_bench(t_flags flags, float disorder, t_ops ops)
{
	if (flags -> bench)
	{
		ft_print_disorder(disorder);
		if (disorder == 0)
			ft_print_strategy("None / Sorted input");
		else if (flags -> adaptive)
		{
			if (flags -> simple)
				ft_print_strategy("Adaptive / O(n²)");
			else if (flags -> medium)
				ft_print_strategy("Adaptive / O(n√n)");
			else if (flags -> complex)
				ft_print_strategy("Adaptive / O(n log n)");
		}
		else if (flags -> simple)
			ft_print_strategy("Simple / O(n²)");
		else if (flags -> medium)
			ft_print_strategy("Medium / O(n√n)");
		else if (flags -> complex)
			ft_print_strategy("Complex / O(n log n)");
		ft_ops_details(ops);
	}
}
