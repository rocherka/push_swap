#include "push_swap.h"

void	ft_zero_flags(t_flags flags)
{
	flags -> simple = 0;
	flags -> medium = 0;
	flags -> complex = 0;
	flags -> adaptive = 0;
	flags -> bench = 0;
}