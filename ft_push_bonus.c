/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_push_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:04:34 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/13 16:04:36 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_push_bonus(t_stack *source, t_stack *dest)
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
