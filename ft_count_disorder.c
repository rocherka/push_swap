/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_count_disorder.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:18:13 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:18:15 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	ft_count_disorder(t_stack *stack)
{
	t_content	*list;
	t_content	*forward;
	float		mistakes;
	float		count;

	mistakes = 0;
	count = 0;
	list = stack->top;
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
