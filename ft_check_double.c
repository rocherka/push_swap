/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_double.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:17:10 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:17:11 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_check_double(t_stack *stack)
{
	t_content	*tmp1;
	t_content	*tmp2;
	int			nbr1;
	int			nbr2;

	tmp1 = stack -> top;
	while (tmp1)
	{
		nbr1 = tmp1->nbr;
		tmp2 = tmp1->next;
		while (tmp2)
		{
			nbr2 = tmp2->nbr;
			if (nbr1 == nbr2)
			{
				ft_free_stack(stack);
				ft_exit();
			}
			tmp2 = tmp2->next;
		}
		tmp1 = tmp1->next;
	}
}
