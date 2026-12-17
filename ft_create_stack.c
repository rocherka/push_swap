/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_stack.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:20:33 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:20:34 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_create_stack(int i, char **av, t_stack *a)
{
	t_content	*tmp;
	int			j;
	int			nbr;

	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			if (av[i][j] == ' ')
				j++;
			else
			{
				nbr = ft_atoi(&av[i][j]);
				tmp = ft_create_content(nbr, &a->bottom);
				if (a->top == NULL)
					a->top = tmp;
				while (av[i][j] && av[i][j] != ' ')
					j++;
			}
		}
		i++;
	}
}
