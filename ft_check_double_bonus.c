/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_check_double_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:00:41 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/13 16:00:43 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_check_double_bonus(t_content *c1)
{
	t_content	*c2;
	t_content	*tmp;
	int			nbr1;
	int			nbr2;

	tmp = c1;
	while (c1)
	{
		nbr1 = c1->nbr;
		c2 = c1->next;
		while (c2)
		{
			nbr2 = c2->nbr;
			if (nbr1 == nbr2)
			{
				ft_free_stack_bonus(tmp);
				ft_exit_bonus();
			}
			c2 = c2->next;
		}
		c1 = c1->next;
	}
}
