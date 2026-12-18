/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rr.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:21:44 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/18 18:23:42 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rr(t_stack *a, t_stack *b, t_ops ops, t_flags flags)
{
	ft_rotate(a);
	ft_rotate(b);
	write(1, "rr\n", 3);
	ops->rr += 1;
}
