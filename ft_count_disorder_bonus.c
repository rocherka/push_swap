/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_disorder_bonus.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:00:58 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/13 16:01:00 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

float	ft_count_dissorder_bonus(t_stack *stack)
{
	t_content	*list;
	t_content	*forward;
	float		mistakes;
	float		count;

	mistakes = 0;
	count = 0;
	list = stack->top;
	if (!list -> next)
		return (0);
	while (list)
	{
		forward = list->next;
		while (forward)
		{
			if (list->nbr > forward->nbr)
				mistakes ++;
			count ++;
			forward = forward->next;
		}
		list = list->next;
	}
	return (mistakes / count);
}
