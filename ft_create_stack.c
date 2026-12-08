#include "push_swap.h"

void ft_create_stack(int i, char **av, t_stack *a)
{
	int j;
	int nbr;
	t_content *tmp;

	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			if (av[i][j] == ' ')
				j++;
			else
			{
				nbr = atoi(&av[i][j]);
				tmp = ft_create_content(nbr, &a->bottom);
				if (a->top == NULL)
					a->top = tmp;
				while (av[i][j] && av[i][j] >= '0' && av[i][j] <= '9')
					j++;
			}
		}
		i++;
	}
}
