/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_stack_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:01:52 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/13 16:19:04 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_create_stack_bonus(char **av, t_stack *a)
{
	t_content	*tmp;
	int			j;
	int			nbr;
	int			i;

	i = 1;
	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			if (av[i][j] == ' ')
				j++;
			else
			{
				nbr = ft_atoi_bonus(&av[i][j]);
				tmp = ft_create_content_bonus(nbr, &a->bottom);
				if (a->top == NULL)
					a->top = tmp;
				while (av[i][j] && av[i][j] != ' ')
					j++;
			}
		}
		i++;
	}
}
