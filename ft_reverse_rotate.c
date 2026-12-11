#include "push_swap.h"

void	ft_reverse_rotate(t_stack *stack)
{
	t_content	*tmp;
	t_content	*before_b;

	tmp = stack -> top;
	while (tmp -> next -> next)
		tmp = tmp -> next;
	before_b = tmp;
	before_b -> next = NULL;
	stack -> bottom -> next = stack -> top;
	stack -> top = stack -> bottom;
	stack -> bottom = before_b;
}
