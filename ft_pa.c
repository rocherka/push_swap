/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pa.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:20:54 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:20:55 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pa(t_stack *a, t_stack *b, t_ops op, t_flags flags)
{
	ft_push(b, a);
	if (flags -> bench && flags -> adaptive == 2)
		write (1, "pa\n", 3);
	else if (flags -> bench && !flags -> adaptive
		&& (flags -> simple || flags -> medium || flags -> complex))
		write (1, "pa\n", 3);
	else if (!flags -> bench)
		write (1, "pa\n", 3);
	op->pa += 1;
}
