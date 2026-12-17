/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sb.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:22:04 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:22:05 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_sb(t_stack *b, t_ops ops, t_flags flags)
{
	ft_swap(b);
	if (flags -> bench && flags -> adaptive == 2)
		write(1, "sb\n", 3);
	else if (flags -> bench && !flags -> adaptive
		&& (flags -> simple || flags -> medium || flags -> complex))
		write(1, "sb\n", 3);
	else if (!flags -> bench)
		write(1, "sb\n", 3);
	ops->sb += 1;
}
