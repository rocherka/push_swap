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

static int	ft_check_flags(int *i, char **av)
{
	int	index;

	index = 0;
	if (ft_strcmp(av[1], "--simple") == 0
		|| ft_strcmp(av[1], "--medium") == 0
		|| ft_strcmp(av[1], "--complex") == 0
		|| ft_strcmp(av[1], "--adaptive") == 0)
		*i = 2;
	index = *i;
	return (index);
}

static void	ft_check_error(int *i, int *j, int *count, char **av)
{
	if (av[*i][*j] == ' ')
		*j += 1;
	else if (av[*i][*j] == '+' || av[*i][*j] == '-')
	{
		if (av[*i][*j + 1] < '0' || av[*i][*j + 1] > '9')
			ft_exit();
		else if (av[*i][*j - 1] >= '0' && av[*i][*j - 1] <= '9')
			ft_exit();
		*j += 1;
	}
	else if (av[*i][*j] < '0' || av[*i][*j] > '9')
		ft_exit();
	else
	{
		*count += 1;
		*j += 1;
	}
}

int	ft_parse(char **av)
{
	int	i;
	int	j;
	int	index;
	int	count;

	i = 1;
	count = 0;
	index = ft_check_flags(&i, av);
	while (av[i])
	{
		j = 0;
		if (av[i][j] == '\0')
			ft_exit();
		while (av[i][j])
		{
			ft_check_error(&i, &j, &count, av);
		}
		if (count == 0)
			ft_exit();
		i++;
	}
	return (index);
}
