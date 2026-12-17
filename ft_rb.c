/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:21:15 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:21:16 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rb(t_stack *b, t_ops ops, t_flags flags)
{
	ft_rotate(b);
	if (flags -> bench && flags -> adaptive == 2)
		write(1, "rb\n", 3);
	else if (flags -> bench && !flags -> adaptive
		&& (flags -> simple || flags -> medium || flags -> complex))
		write(1, "rb\n", 3);
	else if (!flags -> bench)
		write(1, "rb\n", 3);
	ops->rb += 1;
}
