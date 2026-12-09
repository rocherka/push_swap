#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;
	int		index;

	a.top = NULL;
	a.bottom = NULL;
	b.top = NULL;
	b.bottom = NULL;
	if (ac > 1)
	{
		index = ft_parse(av);
		ft_create_stack(index, av, &a);
		ft_check_double(a.top);
	}
	else
		ft_exit();

}
