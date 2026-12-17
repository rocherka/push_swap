/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:22:28 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:22:29 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_swap(t_stack *stack)
{
	t_content	*tmp;

	tmp = stack -> top;
	stack -> top = stack -> top -> next;
	tmp -> next = stack -> top -> next;
	stack -> top -> next = tmp;
	if (!tmp -> next)
		stack -> bottom = tmp;
}
