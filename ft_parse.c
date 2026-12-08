#include "push_swap.h"

static int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
	{
		i++;
	}
	return (s1[i] - s2[i]);
}

int	ft_parse(char **av)
{
	int	i;
	int	j;
	int	k;

	i = 1;
	if (ft_strcmp(av[1], "--simple") == 0
		|| ft_strcmp(av[1], "--medium") == 0
		|| ft_strcmp(av[1], "--complex") == 0
		|| ft_strcmp(av[1], "--adaptive") == 0)
		i = 2;
	k = i;
	while (av[i])
	{
		j = 0;
		while (av[i][j])
		{
			if (av[i][j] != ' ' && !(av[i][j] >= '0' && av[i][j] <= '9') && !(av[i][j] == '+' || av[i][j] == '-'))
				return (0);
			else if ((av[i][j] == '+' || av[i][j] == '-') && !(av[i][j + 1] >= '0' && av[i][j + 1] <= '9'))
				return(0);
			j++;
		}
		i++;
	}
	return (k);
}
