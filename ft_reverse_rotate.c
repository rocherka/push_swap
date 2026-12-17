/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:21:19 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 20:13:37 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_reverse_rotate(t_stack *stack)
{
	t_content	*tmp;
	t_content	*before_b;

	tmp = stack -> top;
	if (tmp == NULL || tmp->next == NULL)
		return ;
	while (tmp -> next -> next)
		tmp = tmp -> next;
	before_b = tmp;
	before_b -> next = NULL;
	stack -> bottom -> next = stack -> top;
	stack -> top = stack -> bottom;
	stack -> bottom = before_b;
}
