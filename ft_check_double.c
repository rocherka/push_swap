#include "push_swap.h"

void ft_check_double(t_content *c1)
{
	t_content *c2;
	t_content *tmp;
	int nbr1;
	int nbr2;

	tmp = c1;
	while (c1)
	{
		nbr1 = c1->nbr;
		c2 = c1->next;
		while(c2)
		{
			nbr2 = c2->nbr;
			if (nbr1 == nbr2)
			{
				ft_free_stack(tmp);
				write(2, "ERROR", 5);
				exit(1);
			}
			c2 = c2->next;
		}
		c1 = c1->next;
	}
}
