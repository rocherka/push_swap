/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ra.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:21:12 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:21:13 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_ra(t_stack *a, t_ops op, t_flags flags)
{
	ft_rotate(a);
	if (flags -> bench && flags -> adaptive == 2)
		write (1, "ra\n", 3);
	else if (flags -> bench && !flags -> adaptive
		&& (flags -> simple || flags -> medium || flags -> complex))
		write (1, "ra\n", 3);
	else if (!flags -> bench)
		write (1, "ra\n", 3);
	op->ra += 1;
}
