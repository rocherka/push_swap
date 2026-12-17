/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_swap_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:06:44 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/13 16:06:45 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_swap_bonus(t_stack *stack)
{
	t_content	*tmp;

	tmp = stack -> top;
	if (tmp == NULL || tmp -> next == NULL)//added
		return ;
	stack -> top = stack -> top -> next;
	tmp -> next = stack -> top -> next;
	stack -> top -> next = tmp;
	if (!tmp -> next)
		stack -> bottom = tmp;
}
