#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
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
	int simple;
	int	medium;
	int	complex;
	int	adaptive;
	int bench;
}	t_flags[1];

int			main(int ac, char **av);

int			ft_parse(char **av);
void		ft_create_stack(int i, char **av, t_stack *a);
t_content	*ft_create_content(int nbr, t_content **bottom);
void		ft_check_double(t_content *c1);
void		ft_free_stack(t_content *stack);
int			ft_atoi(char *str);
void		ft_exit(void);
void		ft_push(t_stack *source, t_stack *dest);
void		ft_swap(t_stack *stack);
void		ft_rotate(t_stack *stack);
void		ft_reverse_rotate(t_stack *stack);
float		ft_count_disorder(t_stack *stack);
void		ft_simple(t_stack *a, t_stack *b, t_ops ops, t_flags flags);
void		ft_pa(t_stack *a, t_stack *b, t_ops op, t_flags flags);
void		ft_pb(t_stack *a, t_stack *b, t_ops op, t_flags flags);
void		ft_ra(t_stack *a,t_ops op, t_flags flags);
void		ft_zero_ops(t_ops ops);
void		ft_rra(t_stack *a,t_ops op, t_flags flags);
void		ft_complex(t_stack *a, t_stack *b, t_ops ops, t_flags flags);
int			ft_rank(t_stack *s);
void		ft_sa(t_stack *a, t_ops ops, t_flags flags);
void		ft_sb(t_stack *b, t_ops ops, t_flags flags);
void		ft_ss(t_stack *a,t_stack *b, t_ops ops, t_flags flags);
void		ft_rb(t_stack *b, t_ops ops, t_flags flags);
void		ft_rr(t_stack *a, t_stack *b, t_ops ops, t_flags flags);
void		ft_rrb(t_stack *b,t_ops op, t_flags flags);
void		ft_rrr(t_stack *a, t_stack *b, t_ops op, t_flags flags);
void		ft_medium(t_stack *a, t_stack *b, t_ops ops);
int			ft_strcmp(char *s1, char *s2);
void		ft_zero_flags(t_flags flags);
void		ft_flags_id(char **av, t_flags flags);
void		ft_adaptive(t_stack *a, t_stack *b, t_ops ops, float disorder);
void		push_swap(t_stack *a, t_stack *b, float disorder, t_flags flags);
void		ft_bench(t_flags flags, float disorder, t_ops ops);

#endif
