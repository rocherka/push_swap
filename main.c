#include "push_swap.h"

int main(int ac, char **av)
{
	int index;
	t_stack a;
	t_stack b;

	a.top = NULL;
	a.bottom = NULL;
	b.top = NULL;
	b.bottom = NULL;
	if (ac > 1)
	{
		index = ft_parse(av);
		if (index == 0)
			{
				printf("ERROR");
				return (1);
			}
		ft_create_stack(index,av, &a);
		ft_check_double(a.top);
	}
	else
		printf("ERROR");
}