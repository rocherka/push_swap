#include "push_swap.h"

void	ft_push(t_stack *source, t_stack *dest)
{
	t_content	*tmp;

	tmp = source -> top;
	source -> top = source -> top -> next;
	if (!dest -> top)
	{
		dest -> top = tmp;
		dest -> bottom = tmp;
		dest -> top -> next = NULL;
	}
	else
	{
		tmp -> next = dest -> top;
		dest -> top = tmp;
	}
}
