/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:21:23 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:21:24 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_rotate(t_stack *stack)
{
	t_content	*tmp;

	tmp = stack -> top;
	stack -> top = stack -> top -> next;
	stack -> bottom -> next = tmp;
	stack -> bottom = tmp;
	tmp -> next = NULL;
}
