/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_excute_instr_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 20:41:51 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/18 10:43:31 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

static void	ft_error_free(char *line, t_content *a, t_content *b)
{
	free(line);
	ft_free_stack_bonus(a);
	ft_free_stack_bonus(b);
	ft_exit_bonus();
}

void	ft_excute_instr_bonus(char *line, t_stack *a, t_stack *b)
{
	if (!ft_strcmp_bonus(line, "ra\n"))
		ft_ra_bonus (a);
	else if (!ft_strcmp_bonus(line, "rra\n"))
		ft_rra_bonus (a);
	else if (!ft_strcmp_bonus(line, "pa\n"))
		ft_pa_bonus (a, b);
	else if (!ft_strcmp_bonus(line, "pb\n"))
		ft_pb_bonus (a, b);
	else if (!ft_strcmp_bonus(line, "sa\n"))
		ft_sa_bonus (a);
	else if (!ft_strcmp_bonus(line, "sb\n"))
		ft_sb_bonus (b);
	else if (!ft_strcmp_bonus(line, "ss\n"))
		ft_ss_bonus (a, b);
	else if (!ft_strcmp_bonus(line, "rr\n"))
		ft_rr_bonus (a, b);
	else if (!ft_strcmp_bonus(line, "rrb\n"))
		ft_rrb_bonus (b);
	else if (!ft_strcmp_bonus(line, "rrr\n"))
		ft_rrr_bonus (a, b);
	else if (!ft_strcmp_bonus(line, "rb\n"))
		ft_rb_bonus (b);
	else
		ft_error_free(line, a->top, b->top);
}
