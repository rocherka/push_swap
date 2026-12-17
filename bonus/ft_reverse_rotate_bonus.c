/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_reverse_rotate_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:05:17 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/13 16:05:20 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_reverse_rotate_bonus(t_stack *stack)
{
	t_content	*tmp;
	t_content	*before_b;

	tmp = stack -> top;
	if (tmp == NULL || tmp->next == NULL)//added this
		return;
	while (tmp -> next -> next)
		tmp = tmp -> next;
	before_b = tmp;
	before_b -> next = NULL;
	stack -> bottom -> next = stack -> top;
	stack -> top = stack -> bottom;
	stack -> bottom = before_b;
}
