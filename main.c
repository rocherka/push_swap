#include "push_swap.h"

int	main(int ac, char **av)
{
	t_stack		a;
	t_stack		b;
	int			index;
	float		disorder;
	t_flags		flags;

	a.top = NULL;
	a.bottom = NULL;
	b.top = NULL;
	b.bottom = NULL;
	ft_zero_flags(flags);
	if (ac > 1)
	{
		index = ft_parse(av);
		ft_flags_id(av, flags);
		ft_create_stack(index, av, &a);
		ft_check_double(a.top);
		disorder = ft_count_disorder(&a);
	}
	else
		ft_exit();
	if (a.top->next)
	{
		push_swap(&a, &b, disorder, flags);
	}
	return (0);
}

// bench output in 1 arg, not printing ops when bench is mentioned