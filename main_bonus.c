/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:07:55 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/20 11:26:23 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_helper(char **av, t_stack *a, t_stack *b)
{
	a->top = NULL;
	a->bottom = NULL;
	b->top = NULL;
	b->bottom = NULL;
	ft_parse_bonus(av);
	ft_create_stack_bonus(av, a, 1);
	ft_check_double_bonus(a->top);
}

static int	ft_linked(t_op **head, t_op **last, char *line)
{
	t_op	*new;

	new = ft_content(line);
	if (!new)
		return (0);
	if (!*head)
		*head = new;
	else
		(*last)->next = new;
	*last = new;
	return (1);
}

static void	ft_read(t_op **all, t_stack *a, t_stack *b)
{
	t_op	*last;
	char	*line;

	last = NULL;
	line = get_next_line_bonus(0);
	while (line)
	{
		if (!ft_check_instr_bonus(line) || !ft_linked(all, &last, line))
			ft_error_free_bonus(line, *all, a, b);
		free(line);
		line = get_next_line_bonus(0);
	}
}

static void	ft_all(t_op *all, t_stack *a, t_stack *b)
{
	while (all)
	{
		ft_excute_instr_bonus(all, a, b);
		all = all->next;
	}
}

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;
	t_op	*all;

	if (ac < 2)
		return (0);
	all = NULL;
	ft_helper(av, &a, &b);
	ft_read(&all, &a, &b);
	ft_all(all, &a, &b);
	if (ft_count_dissorder_bonus(&a) == 0 && b.top == NULL)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	ft_free_list(all);
	ft_free_stack_bonus(a.top);
	ft_free_stack_bonus(b.top);
	return (0);
}
