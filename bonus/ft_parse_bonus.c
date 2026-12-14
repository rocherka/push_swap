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

static void	ft_check_error_bonus(int *i, int *j, int *count, char **av)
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
		*count += 1;
		*j += 1;
	}
}

void	ft_parse_bonus(char **av)
{
	int	i;
	int	j;
	int	count;

	i = 1;
	count = 0;
	while (av[i])
	{
		j = 0;
		if (av[i][j] == '\0')
			ft_exit_bonus();
		while (av[i][j])
		{
			ft_check_error_bonus(&i, &j, &count, av);
		}
		if (count == 0)
			ft_exit_bonus();
		i++;
	}
}
