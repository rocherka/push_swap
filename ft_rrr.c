/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:21:57 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:21:58 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rrr(t_stack *a, t_stack *b, t_ops op, t_flags flags)
{
	ft_reverse_rotate(a);
	ft_reverse_rotate(b);
	if (flags -> bench && flags -> adaptive == 2)
		write (1, "rrr\n", 4);
	else if (flags -> bench && !flags -> adaptive
		&& (flags -> simple || flags -> medium || flags -> complex))
		write (1, "rrr\n", 4);
	else if (!flags -> bench)
		write (1, "rrr\n", 4);
	op->rrr += 1;
}
