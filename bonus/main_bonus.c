/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:07:55 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/14 17:24:28 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_helper(char **av, t_stack *a)
{
	ft_parse_bonus(av);
	ft_create_stack_bonus(av, a);
	ft_check_double_bonus(a->top);
}

int	main(int ac, char **av)
{
	t_stack		a;
	t_stack		b;
	char		*line;

	a.top = NULL;
	a.bottom = NULL;
	b.top = NULL;
	b.bottom = NULL;
	if (ac > 1)
		ft_helper(av, &a);
	else
		return (0);
	line = get_next_line_bonus(0);
	while (line)
	{
		ft_excute_instr_bonus(line, &a, &b);
		free(line);
		line = get_next_line_bonus(0);
	}
	if (ft_count_dissorder_bonus(&a) == 0 && b.top == NULL)
		write (1, "OK\n", 3);
	else
		write (1, "KO\n", 3);
	ft_free_stack_bonus(a.top);
	ft_free_stack_bonus(b.top);
}
