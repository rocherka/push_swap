/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rotate_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:05:29 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/13 16:05:31 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_rotate_bonus(t_stack *stack)
{
	t_content	*tmp;

	tmp = stack -> top;
	if (tmp == NULL || tmp->next == NULL)//added
		return;
	stack -> top = stack -> top -> next;
	stack -> bottom -> next = tmp;
	stack -> bottom = tmp;
	tmp -> next = NULL;
}
