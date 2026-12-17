/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 20:03:18 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/17 20:03:19 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_check(long n, long sign)
{
	if (n > INT_MAX && sign == 1)
		ft_exit();
	else if (n > 2147483648 && sign == -1)
		ft_exit();
}

int	ft_atoi(char *str)
{
	long	rsl;
	long	sign;

	rsl = 0;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -sign;
		str++;
	}
	while (*str >= '0' && *str <= '9')
	{
		rsl = rsl * 10 + (*str - 48);
		ft_check(rsl, sign);
		str++;
	}
	return (rsl * sign);
}
