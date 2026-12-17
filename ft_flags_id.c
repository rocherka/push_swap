/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_flags_id.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:20:42 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 10:20:43 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_flags_id(char **av, t_flags flags)
{
	int	i;

	i = 1;
	while (av[i] && i <= 2)
	{
		if (ft_strcmp(av[i], "--simple") == 0)
			flags -> simple += 1;
		else if (ft_strcmp(av[i], "--medium") == 0)
			flags -> medium += 1;
		else if (ft_strcmp(av[i], "--complex") == 0)
			flags -> complex += 1;
		else if (ft_strcmp(av[i], "--adaptive") == 0)
			flags -> adaptive += 1;
		else if (ft_strcmp(av[i], "--bench") == 0)
			flags -> bench += 1;
		i++;
	}
	if (flags -> simple + flags -> medium
		+ flags -> complex + flags -> adaptive > 1)
		ft_exit();
	if (flags -> bench > 1)
		ft_exit();
}
