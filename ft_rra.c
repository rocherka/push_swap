/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rra.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:21:50 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:21:51 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rra(t_stack *a, t_ops op, t_flags flags)
{
	ft_reverse_rotate(a);
	if (flags -> bench && flags -> adaptive == 2)
		write (1, "rra\n", 4);
	else if (flags -> bench && !flags -> adaptive
		&& (flags -> simple || flags -> medium || flags -> complex))
		write (1, "rra\n", 4);
	else if (!flags -> bench)
		write (1, "rra\n", 4);
	op->rra += 1;
}
