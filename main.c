#include "push_swap.h"

// void test(t_stack *a, t_stack *b)
// {
// 	t_content *r = a->top;
// 	printf ("\ncreate :");
// 	while (r)
// 	{
// 		printf ("\n%d\n", r ->nbr);
// 		if (r -> nbr == a->top->nbr)
// 		{
// 			printf ("^");
// 			printf ("\n| top\n");
// 		}
// 		if (r -> nbr == a->bottom->nbr)
// 		{
// 			printf ("^");
// 			printf ("\n| bottom\n");
// 		}
// 		r = r -> next;
// 	}
// 	printf("-------------------------------------------\n");
	// ft_swap(a);
	// printf ("\n\nswap :");
	// r = a->top;
	// while (r)
	// {
	// 	printf ("\n%d\n", r ->nbr);
	// 	if (r -> nbr == a->top->nbr)
	// 	{
	// 		printf ("^");
	// 		printf ("\n| top\n");
	// 	}
	// 	else if (r -> nbr == a->bottom->nbr)
	// 	{
	// 		printf ("^");
	// 		printf ("\n| bottom\n");
	// 	}
	// 	r = r -> next;
	// }
	// printf("-------------------------------------------\n");
	// ft_rotate(a);
	// printf ("\n\nrotate :");
	// r = a->top;
	// while (r)
	// {
	// 	printf ("\n%d\n", r ->nbr);
	// 	if (r -> nbr == a->top->nbr)
	// 	{
	// 		printf ("^");
	// 		printf ("\n| top\n");
	// 	}
	// 	else if (r -> nbr == a->bottom->nbr)
	// 	{
	// 		printf ("^");
	// 		printf ("\n| bottom\n");
	// 	}
	// 	r = r -> next;
	// }
	// printf("-------------------------------------------\n");
	// ft_reverse_rotate(a);
	// printf ("\n\nreverse rotate :");
	// r = a->top;
	// while (r)
	// {
	// 	printf ("\n%d\n", r ->nbr);
	// 	if (r -> nbr == a->top->nbr)
	// 	{
	// 		printf ("^");
	// 		printf ("\n| top\n");
	// 	}
	// 	else if (r -> nbr == a->bottom->nbr)
	// 	{
	// 		printf ("^");
	// 		printf ("\n| bottom\n");
	// 	}
	// 	r = r -> next;
	// }
	// printf("-------------------------------------------\n");
	// ft_push(a,b);
	// printf("\npush to b :");
	// r = a->top;
	// t_content *t = b->top;
	// while (r)
	// {
	// 	printf ("\n%d --", r ->nbr);
	// 	if (t)
	// 	{
	// 		printf ("-- %d\n", t ->nbr);
	// 		t = t -> next;
	// 	}
	// 	if (r -> nbr == a->top->nbr)
	// 	{
	// 		printf ("^");
	// 		printf ("\n| top\n");
	// 	}
	// 	else if (r -> nbr == a->bottom->nbr)
	// 	{
	// 		printf ("\n^");
	// 		printf ("\n| bottom\n");
	// 	}
	// 	r = r -> next;
	// }
	// printf("-------------------------------------------\n");
	// ft_push(a,b);
	// printf("\npush to b 2nd time :");
	// r = a->top;
	// t = b->top;
	// while (r || t)
	// {
	// 	if (r != NULL && r -> nbr == a->bottom->nbr)
	// 	{
	// 		printf ("\n%d --", r ->nbr);
	// 		printf ("\n^");
	// 		printf ("\n| bottom\n");
	// 		r = r -> next;
	// 	}
	// 	if (t != NULL)
	// 	{
	// 		printf ("-- %d\n", t ->nbr);
	// 		t = t -> next;
	// 	}
	// 	if (r != NULL && r -> nbr == a->top->nbr)
	// 	{
	// 		printf ("^");
	// 		printf ("\n| top\n");
	// 	}
	// }
	// printf("\n-------------------------------------------\n");
// }

void	test(t_stack *a, t_stack *b)
{
	t_ops ops;

	ft_zero_ops(ops);
	ft_selection_sort(a,b,ops);
	t_content *r= a->top;
	while (r)
	{
		printf("|| %d ||", r->nbr);
		r = r->next;
	}
	int total = ops->pa + ops->pb+ ops->ra + ops->rb + ops->rr + ops->rra + ops->rrb + ops->rrr + ops->sa + ops->sb + ops->ss;
	printf ("\ntotal ops are = %d \n", total);
}

int	main(int ac, char **av)
{
	t_stack		a;
	t_stack		b;
	int			index;
	float		disorder;

	a.top = NULL;
	a.bottom = NULL;
	b.top = NULL;
	b.bottom = NULL;
	if (ac > 1)
	{
		index = ft_parse(av);
		ft_create_stack(index, av, &a);
		ft_check_double(a.top);
		disorder = ft_count_dissorder(&a);
	}
	else
		ft_exit();
	printf ("%.2f", disorder);
	if (a.top->next && disorder > 0)
	{
		test(&a, &b);
	}
	return (0);
}
