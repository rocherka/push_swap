/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:04:01 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/13 16:04:03 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_check_error_bonus(int *i, int *j, int *nbr_found, char **av)
{
	if (av[*i][*j] == ' ')
		*j += 1;
	else if (av[*i][*j] == '+' || av[*i][*j] == '-')
	{
		if (av[*i][*j + 1] < '0' || av[*i][*j + 1] > '9')
			ft_exit_bonus();
		else if (av[*i][*j - 1] >= '0' && av[*i][*j - 1] <= '9')
			ft_exit_bonus();
		*j += 1;
	}
	else if (av[*i][*j] < '0' || av[*i][*j] > '9')
		ft_exit_bonus();
	else
	{
		*nbr_found += 1;
		*j += 1;
	}
}

void	ft_parse_bonus(char **av)
{
	int	i;
	int	j;
	int	nbr_found;

	i = 1;
	while (av[i])
	{
		nbr_found = 0;
		j = 0;
		if (av[i][j] == '\0')
			ft_exit_bonus();
		while (av[i][j])
		{
			ft_check_error_bonus(&i, &j, &nbr_found, av);
		}
		if (nbr_found == 0)
			ft_exit_bonus();
		i++;
	}
}
