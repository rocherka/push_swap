#include "push_swap.h"

long	ft_atol(char *str)
{
	long	rsl;
	int		sign;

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
		if (rsl > (LONG_MAX - (*str - '0')) / 10)
		{
			if (sign == 1)
				return (LONG_MAX);
			return (LONG_MIN);
		}
		rsl = rsl * 10 + (*str - '0');
		str++;
	}
	return (rsl * sign);
}
