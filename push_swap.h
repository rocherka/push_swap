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
float		ft_count_dissorder(t_stack *stack);
int			ft_rank(t_content **s);
void		ft_complex(t_content **a, t_content **b);
#endif
