/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:08:12 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/20 17:46:58 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_BONUS_H 
# define PUSH_SWAP_BONUS_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 4
# endif

typedef struct s_content
{
	struct s_content	*next;
	int					rank;
	int					nbr;
}	t_content;

typedef struct s_op
{
	char			*content;
	struct s_op		*next;
}	t_op;

typedef struct s_stack
{
	t_content	*top;
	t_content	*bottom;
}		t_stack;

char		*ft_get_stash_bonus(char *s, int fd);
char		*ft_get_line_bonus(char *s);
char		*ft_get_next_line_bonus(char *s);
char		*ft_free_bonus(char **stash, char *s);
char		*ft_substr_bonus(char const *s, size_t start, size_t len);
size_t		ft_strlen_bonus(const char *s);
int			ft_strchr_bonus(const char *s, int c);
char		*ft_strdup_bonus(const char *str);
char		*ft_strjoin_bonus(char *dest, char *src);
char		*get_next_line_bonus(int fd);

t_op		*ft_content_bonus(char *line);
int			ft_check_instr_bonus(char *line);
void		ft_free_list_bonus(t_op *list);
void		ft_error_free_bonus(char *line, t_op *list, t_stack *a, t_stack *b);

void		ft_rrb_bonus(t_stack *b);
void		ft_ss_bonus(t_stack *a, t_stack *b);
void		ft_rrr_bonus(t_stack *a, t_stack *b);
void		ft_sa_bonus(t_stack *a);
void		ft_sb_bonus(t_stack *b);
void		ft_rb_bonus(t_stack *b);
void		ft_rr_bonus(t_stack *a, t_stack *b);
int			main(int ac, char **av);
void		ft_parse_bonus(char **av);
void		ft_create_stack_bonus(char **av, t_stack *a, int i);
t_content	*ft_create_content_bonus(int nbr, t_content **bottom);
void		ft_check_double_bonus(t_content *c1);
void		ft_free_stack_bonus(t_content *stack);
int			ft_atoi_bonus(char *str);
void		ft_exit_bonus(void);
void		ft_push_bonus(t_stack *source, t_stack *dest);
void		ft_swap_bonus(t_stack *stack);
void		ft_rotate_bonus(t_stack *stack);
void		ft_reverse_rotate_bonus(t_stack *stack);
float		ft_count_dissorder_bonus(t_stack *stack);
void		ft_pa_bonus(t_stack *a, t_stack *b);
void		ft_pb_bonus(t_stack *a, t_stack *b);
void		ft_ra_bonus(t_stack *a);
void		ft_rra_bonus(t_stack *a);
void		ft_complex_bonus(t_stack *a, t_stack *b);
int			ft_rank_bonus(t_stack *s);
void		ft_excute_instr_bonus(t_op *line, t_stack *a, t_stack *b);//
int			ft_strcmp_bonus(char *s1, char *s2);
float		ft_count_dissorder_bonus(t_stack *stack);

#endif
