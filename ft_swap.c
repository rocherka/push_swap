#include "push_swap.h"

void	ft_swap(t_stack *stack)
{
	t_content	*tmp;

	tmp = stack -> top;
	stack -> top = stack -> top -> next;
	tmp -> next = stack -> top -> next;
	stack -> top -> next = tmp;
	if (!tmp -> next)
		stack -> bottom = tmp;
}
