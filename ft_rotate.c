#include "push_swap.h"

void	ft_rotate(t_stack *stack)
{
	t_content	*tmp;

	tmp = stack -> top;
	stack -> top = stack -> top -> next;
	stack -> bottom -> next = tmp;
	stack -> bottom = tmp;
	tmp -> next = NULL;
}
