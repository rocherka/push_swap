/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrr.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:21:57 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/18 18:23:57 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rrr(t_stack *a, t_stack *b, t_ops op, t_flags flags)
{
	ft_reverse_rotate(a);
	ft_reverse_rotate(b);
	write (1, "rrr\n", 4);
	op->rrr += 1;
}
