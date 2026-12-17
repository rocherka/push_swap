/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rank.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 20:03:50 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/17 20:03:51 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_rank(t_stack *s)
{
	t_content		*tmp;
	t_content		*tmp2;
	int				i;
	int				max;

	tmp = s->top;
	max = 0;
	while (tmp)
	{
		i = 0;
		tmp2 = s->top;
		while (tmp2)
		{
			if (tmp->nbr > tmp2->nbr)
				i++;
			tmp2 = tmp2->next;
		}
		tmp->rank = i;
		if (i > max)
			max = i;
		tmp = tmp->next;
	}
	return (max);
}
