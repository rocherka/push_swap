#include "push_swap.h"

t_content	*ft_create_content(int nbr, t_content **bottom)
{
	t_content	*new;

	new = malloc(sizeof(t_content));
	if (!new)
		return (NULL);
	new -> nbr = nbr;
	if (!*bottom)
	{
		new -> next = NULL;
		new -> previous = NULL;
	}
	else
	{
		(*bottom) -> next = new;
		new -> previous = (*bottom);
		new -> next = NULL;
	}
	(*bottom) = new;
	return (new);
}
