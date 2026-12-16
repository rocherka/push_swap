#include "push_swap.h"

void	ft_free_stack(t_stack *stack)
{
	t_content	*tmp;
	t_content	*next;

	tmp = stack -> top;
	while (tmp)
	{
		next = tmp->next;
		free(tmp);
		tmp = next;
	}
}
