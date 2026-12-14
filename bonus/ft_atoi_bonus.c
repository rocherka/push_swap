/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:00:21 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/13 16:00:23 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_check_bonus(long n, long sign)
{
	if (n > INT_MAX && sign == 1)
		ft_exit_bonus();
	else if (n > 2147483648 && sign == -1)
		ft_exit_bonus();
}

int	ft_atoi_bonus(char *str)
{
	long	rsl;
	long	sign;

	rsl = 0;
	sign = 1;
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -sign;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		rsl = rsl * 10 + (*str - 48);
		ft_check_bonus(rsl, sign);
		str++;
	}
	return (rsl * sign);
}
