#include "push_swap.h"

void	ft_free_stack(t_content *stack)
{
	t_content	*tmp;

	while (stack)
	{
		tmp = stack->next;
		free(stack);
		stack = tmp;
	}
}
