/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ss.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:22:12 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:22:13 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ss(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
	ft_swap(a);
	ft_swap(b);
	if (flags -> bench && flags -> adaptive == 2)
		write(1, "ss\n", 3);
	else if (flags -> bench && !flags -> adaptive
		&& (flags -> simple || flags -> medium || flags -> complex))
		write(1, "ss\n", 3);
	else if (!flags -> bench)
		write(1, "ss\n", 3);
	ops->ss += 1;
}
