/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_excute_instr_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 20:41:51 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/20 17:48:13 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_free_list_bonus(t_op *list)
{
	t_op	*tmp;

	while (list)
	{
		tmp = list->next;
		free(list->content);
		free(list);
		list = tmp;
	}
}

void	ft_error_free_bonus(char *line, t_op *list, t_stack *a, t_stack *b)
{
	free(line);
	get_next_line_bonus(-1);
	ft_free_list_bonus(list);
	ft_free_stack_bonus(a->top);
	ft_free_stack_bonus(b->top);
	ft_exit_bonus();
}

t_op	*ft_content_bonus(char *line)
{
	t_op	*tmp;

	tmp = malloc(sizeof(t_op));
	if (!tmp)
		return (NULL);
	tmp->content = ft_strdup_bonus(line);
	if (!tmp->content)
	{
		free(tmp);
		return (NULL);
	}
	tmp->next = NULL;
	return (tmp);
}

int	ft_check_instr_bonus(char *line)
{
	if (!ft_strcmp_bonus(line, "ra\n"))
		return (1);
	else if (!ft_strcmp_bonus(line, "rra\n"))
		return (1);
	else if (!ft_strcmp_bonus(line, "pa\n"))
		return (1);
	else if (!ft_strcmp_bonus(line, "pb\n"))
		return (1);
	else if (!ft_strcmp_bonus(line, "sa\n"))
		return (1);
	else if (!ft_strcmp_bonus(line, "sb\n"))
		return (1);
	else if (!ft_strcmp_bonus(line, "ss\n"))
		return (1);
	else if (!ft_strcmp_bonus(line, "rr\n"))
		return (1);
	else if (!ft_strcmp_bonus(line, "rrb\n"))
		return (1);
	else if (!ft_strcmp_bonus(line, "rrr\n"))
		return (1);
	else if (!ft_strcmp_bonus(line, "rb\n"))
		return (1);
	else
		return (0);
}

void	ft_excute_instr_bonus(t_op *line, t_stack *a, t_stack *b)
{
	if (!ft_strcmp_bonus(line->content, "ra\n"))
		ft_ra_bonus(a);
	else if (!ft_strcmp_bonus(line->content, "rra\n"))
		ft_rra_bonus(a);
	else if (!ft_strcmp_bonus(line->content, "rb\n"))
		ft_rb_bonus(b);
	if (!ft_strcmp_bonus(line->content, "pa\n"))
		ft_pa_bonus(a, b);
	if (!ft_strcmp_bonus(line->content, "pb\n"))
		ft_pb_bonus(a, b);
	if (!ft_strcmp_bonus(line->content, "rrr\n"))
		ft_rrr_bonus(a, b);
	if (!ft_strcmp_bonus(line->content, "rr\n"))
		ft_rr_bonus(a, b);
	if (!ft_strcmp_bonus(line->content, "ss\n"))
		ft_ss_bonus(a, b);
	if (!ft_strcmp_bonus(line->content, "sa\n"))
		ft_sa_bonus(a);
	if (!ft_strcmp_bonus(line->content, "sb\n"))
		ft_sb_bonus(b);
	if (!ft_strcmp_bonus(line->content, "rrb\n"))
		ft_rrb_bonus(b);
}
