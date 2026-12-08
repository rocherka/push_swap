#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include <stdio.h>
#include <stdlib.h>
typedef struct s_content
{
	int nbr;
	struct s_content *previous;
	struct s_content *next;
} t_content;

typedef struct s_stack
{
	t_content *top;
	t_content *bottom;
} t_stack;

void	ft_create_stack(int i, char **av, t_stack *a);
t_content	*ft_create_content(int nbr, t_content **bottom);
int	ft_parse(char **av);
int main(int ac, char **av);

#endif