/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:20:58 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:20:59 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_check_flags(char **av)
{
	int	index;
	int	i;

	i = 1;
	index = i;
	while (av[i] && i <= 2)
	{
		if (ft_strcmp(av[i], "--simple") == 0
			|| ft_strcmp(av[i], "--medium") == 0
			|| ft_strcmp(av[i], "--complex") == 0
			|| ft_strcmp(av[i], "--adaptive") == 0
			|| ft_strcmp(av[i], "--bench") == 0)
		{
			i++;
			index = i;
		}
		else
			return (index);
	}
	return (index);
}

static void	ft_check_error(int *i, int *j, int *nbr_found, char **av)
{
	if (av[*i][*j] == ' ')
		*j += 1;
	else if (av[*i][*j] == '+' || av[*i][*j] == '-')
	{
		if (av[*i][*j + 1] < '0' || av[*i][*j + 1] > '9')
			ft_exit();
		else if (av[*i][*j - 1] >= '0' && av[*i][*j - 1] <= '9')
			ft_exit();
		*j += 1;
	}
	else if (av[*i][*j] < '0' || av[*i][*j] > '9')
		ft_exit();
	else
	{
		*nbr_found = 1;
		*j += 1;
	}
}

int	ft_parse(char **av)
{
	int	i;
	int	j;
	int	index;
	int	nbr_found;

	index = ft_check_flags(av);
	i = index;
	while (av[i])
	{
		nbr_found = 0;
		j = 0;
		if (av[i][j] == '\0')
			ft_exit();
		while (av[i][j])
		{
			ft_check_error(&i, &j, &nbr_found, av);
		}
		if (nbr_found == 0)
			ft_exit();
		i++;
	}
	return (index);
}
