/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:22:32 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/17 17:40:16 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_zero_flags(t_flags flags)
{
	flags -> simple = 0;
	flags -> medium = 0;
	flags -> complex = 0;
	flags -> adaptive = 0;
	flags -> bench = 0;
}

static void	ft_zero_stacs(t_stack *a, t_stack *b)
{
	a->top = NULL;
	a->bottom = NULL;
	b->top = NULL;
	b->bottom = NULL;
}

int	main(int ac, char **av)
{
	t_stack		a;
	t_stack		b;
	int			index;
	float		disorder;
	t_flags		flags;

	ft_zero_stacs(&a, &b);
	ft_zero_flags(flags);
	if (ac > 1)
	{
		index = ft_parse(av);
		ft_flags_id(av, flags);
		ft_create_stack(index, av, &a);
		ft_check_double(&a);
		disorder = ft_count_disorder(&a);
	}
	else
		ft_exit();
	if (a.top && a.top->next)
		push_swap(&a, &b, disorder, flags);
	else if (a.top == a.bottom)
		return (0);
	else
		ft_exit();
	return (0);
}
// sqrt function 
// medium less lines
// remove spaces from atoi