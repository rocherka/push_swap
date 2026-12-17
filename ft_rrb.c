/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrb.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:21:54 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:21:55 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rrb(t_stack *b, t_ops op, t_flags flags)
{
	ft_reverse_rotate(b);
	if (flags -> bench && flags -> adaptive == 2)
		write (1, "rrb\n", 4);
	else if (flags -> bench && !flags -> adaptive
		&& (flags -> simple || flags -> medium || flags -> complex))
		write (1, "rrb\n", 4);
	else if (!flags -> bench)
		write (1, "rrb\n", 4);
	op->rrb += 1;
}
