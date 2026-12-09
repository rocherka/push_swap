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
	int c;

	i = 1;
	c = 0;
	if (ft_strcmp(av[1], "--simple") == 0
		|| ft_strcmp(av[1], "--medium") == 0
		|| ft_strcmp(av[1], "--complex") == 0
		|| ft_strcmp(av[1], "--adaptive") == 0)
		i = 2;
	k = i;
	while (av[i])
	{
		j = 0;
		if (av[i][j] == '\0')
			return (0);
		while (av[i][j])
		{
			if (av[i][j] == ' ')
				j++;
			else if (av[i][j] == '+' || av[i][j] == '-')
			{
				if (av[i][j + 1] < '0' || av[i][j + 1] > '9')
					return (0);
				else if (av[i][j - 1] >= '0' && av[i][j - 1] <= '9')
					return (0);
				j++;
			}
			else if (av[i][j] < '0' || av[i][j] > '9')
				return (0);
			else
			{
				c++;
				j++;
			}
		}
		if (c == 0)
			return (0);
		i++;
	}
	return (k);
}
