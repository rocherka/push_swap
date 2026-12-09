#include "push_swap.h"

static void	ft_check(long n, long sign)
{
	if (n > INT_MAX && sign == 1)
		ft_exit();
	else if (n > 2147483648 && sign == -1)
		ft_exit();
}

long	ft_atol(char *str)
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
		ft_check(rsl, sign);
		str++;
	}
	return (rsl * sign);
}
