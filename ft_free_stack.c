/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_free_stack.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:20:48 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:20:49 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_free_stack(t_stack *stack)
{
	t_content	*tmp;
	t_content	*next;

	tmp = stack -> top;
	while (tmp)
	{
		next = tmp->next;
		free(tmp);
		tmp = next;
	}
}
