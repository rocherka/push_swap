/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rrr_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:06:11 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/13 16:20:32 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_rrr_bonus(t_stack *a, t_stack *b)
{
	ft_reverse_rotate_bonus(a);
	ft_reverse_rotate_bonus(b);
}
