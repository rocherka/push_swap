#include "push_swap.h"

void	push_swap(t_stack *a, t_stack *b, float disorder, t_flags flags)
{
	t_ops		ops;

	ft_zero_ops(ops);
	if (flags -> simple)
		ft_simple(a, b, ops, flags);
	// else if (flags -> medium)
	// 	ft_medium(a, b, ops);
	else if (flags -> complex)
		ft_complex(a, b, ops, flags);
	else
	{
		flags -> adaptive += 1;
		if (disorder < 0.2)
		{
			flags -> simple = 1;
			ft_simple(a, b, ops, flags);
		}
		// else if (disorder >= 0.2 && disorder < 0.5)
		// {
		// 	flags -> medium = 1;
		// 	ft_medium(a, b, ops);
		// }
		else if (disorder >= 0.5)
		{
			flags -> complex = 1;
	 		ft_complex(a, b, ops, flags);
		}
	}
	ft_bench(flags, disorder, ops);
}
