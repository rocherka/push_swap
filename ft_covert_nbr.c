#include "push_swap.h"

int ft_covert_nbr(char *str)
{
	long nbr;
	char *tmp;

	tmp = str;
	nbr = ft_atol(str);
	if (nbr > 0 && nbr > INT_MAX)
	{
		write(2, "ERROR", 5);
		exit(1);
	}
	else if (nbr < 0 && nbr < INT_MIN)
	{
		write(2, "ERROR", 5);
		exit(1);
	}
	return ((int)nbr);
}
