/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 10:22:41 by rocherka          #+#    #+#             */
/*   Updated: 2026/12/18 10:39:33 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdarg.h>
# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_content
{
	struct s_content	*next;
	int					rank;
	int					nbr;
}	t_content;

typedef struct s_stack
{
	t_content	*top;
	t_content	*bottom;
}	t_stack;

typedef struct s_ops
{
	int	pa;
	int	pb;
	int	sa;
	int	sb;
	int	ra;
	int	rb;
	int	rra;
	int	rrb;
	int	ss;
	int	rr;
	int	rrr;

}	t_ops[1];

typedef struct s_flags
{
	int	simple;
	int	medium;
	int	complex;
	int	adaptive;
	int	bench;
}	t_flags[1];

int			main(int ac, char **av);

int			ft_parse(char **av);
void		ft_flags_id(char **av, t_flags flags);
void		ft_create_stack(int i, char **av, t_stack *a);
void		ft_check_double(t_stack *stack);
void		ft_create_stack(int i, char **av, t_stack *a);
t_content	*ft_create_content(int nbr, t_content **bottom);
float		ft_count_disorder(t_stack *stack);

int			ft_strcmp(char *s1, char *s2);
int			ft_atoi(char *str);

void		push_swap(t_stack *a, t_stack *b, float disorder, t_flags flags);

void		ft_optimized(t_stack *a, t_stack *b, t_ops ops, t_flags flags);

void		ft_simple(t_stack *a, t_stack *b, t_ops ops, t_flags flags);
void		ft_medium(t_stack *a, t_stack *b, t_ops ops, t_flags flags);
void		ft_complex(t_stack *a, t_stack *b, t_ops ops, t_flags flags);

int			ft_rank(t_stack *s);

void		ft_bench(t_flags flags, float disorder, t_ops ops);
int			ft_printf(const char *format, ...);

void		ft_push(t_stack *source, t_stack *dest);
void		ft_swap(t_stack *stack);
void		ft_rotate(t_stack *stack);
void		ft_reverse_rotate(t_stack *stack);

void		ft_pa(t_stack *a, t_stack *b, t_ops op, t_flags flags);
void		ft_pb(t_stack *a, t_stack *b, t_ops op, t_flags flags);
void		ft_sa(t_stack *a, t_ops ops, t_flags flags);
void		ft_sb(t_stack *b, t_ops ops, t_flags flags);
void		ft_ra(t_stack *a, t_ops op, t_flags flags);
void		ft_rb(t_stack *b, t_ops ops, t_flags flags);
void		ft_rra(t_stack *a, t_ops op, t_flags flags);
void		ft_rrb(t_stack *b, t_ops op, t_flags flags);
void		ft_rr(t_stack *a, t_stack *b, t_ops ops, t_flags flags);
void		ft_rrr(t_stack *a, t_stack *b, t_ops op, t_flags flags);
void		ft_ss(t_stack *a, t_stack *b, t_ops ops, t_flags flags);

void		ft_free_stack(t_stack *stack);
void		ft_exit(void);

#endif