/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:21:09 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 20:17:12 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push(t_stack *source, t_stack *dest)
{
	t_content	*tmp;

	tmp = source -> top;
	if (source -> top)
	{
		source -> top = source -> top -> next;
		if (!source -> top)
			source -> bottom = NULL;
		if (!dest -> top)
		{
			dest -> top = tmp;
			dest -> bottom = tmp;
			dest -> top -> next = NULL;
		}
		else
		{
			tmp -> next = dest -> top;
			dest -> top = tmp;
		}
		if (!source -> bottom)
			source -> bottom = source -> top;
	}
}
