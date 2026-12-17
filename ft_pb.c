/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:21:03 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:21:04 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_pb(t_stack *a, t_stack *b, t_ops op, t_flags flags)
{
	ft_push(a, b);
	if (flags -> bench && flags -> adaptive == 2)
		write (1, "pb\n", 3);
	else if (flags -> bench && !flags -> adaptive
		&& (flags -> simple || flags -> medium || flags -> complex))
		write (1, "pb\n", 3);
	else if (!flags -> bench)
		write (1, "pb\n", 3);
	op->pb += 1;
}
