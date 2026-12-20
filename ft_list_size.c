/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_list_size.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 10:38:12 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/20 10:38:25 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_list_size(t_stack *stack)
{
	t_content	*list;
	int			size;

	size = 0;
	list = stack -> top;
	while (list)
	{
		size ++;
		list = list -> next;
	}
	return (size);
}
