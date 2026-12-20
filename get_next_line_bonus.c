/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 20:31:59 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/20 15:55:57 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap_bonus.h"

char	*ft_free_bonus(char **stash, char *buffer)
{
	free(buffer);
	if (stash)
	{
		free(*stash);
		*stash = NULL;
	}
	return (NULL);
}

char	*ft_get_next_line_bonus(char *s)
{
	char	*tmp;
	size_t	i;

	i = 0;
	if (!*s)
		return (ft_free_bonus(&s, NULL));
	while (s[i] && s[i] != '\n')
		i++;
	if (s[i] == '\n')
		i++;
	tmp = ft_substr_bonus(s, i, ft_strlen_bonus(s));
	if (!tmp)
		return (ft_free_bonus(&s, NULL));
	free(s);
	s = tmp;
	return (s);
}

char	*ft_get_line_bonus(char *s)
{
	size_t	i;

	i = 0;
	while (s[i] && s[i] != '\n')
		i++;
	s = ft_substr_bonus(s, 0, i + 1);
	return (s);
}

char	*ft_get_stash_bonus(char *s, int fd)
{
	char		*buffer;
	ssize_t		buf;
	char		*tmp;

	buf = 1;
	buffer = malloc((size_t)BUFFER_SIZE + 1);
	if (!buffer)
		return (ft_free_bonus(&s, NULL));
	while (!(ft_strchr_bonus(s, '\n')) && buf > 0)
	{
		buf = read(fd, buffer, BUFFER_SIZE);
		if (buf == -1)
			return (ft_free_bonus(&s, buffer));
		buffer[buf] = '\0';
		tmp = ft_strjoin_bonus(s, buffer);
		free(s);
		s = tmp;
		if (!s)
			return (ft_free_bonus(NULL, buffer));
	}
	free(buffer);
	return (s);
}

char	*get_next_line_bonus(int fd)
{
	static char	*stash;
	char		*line;

	line = NULL;
	if (fd < 0)
	{
		free(stash);
		stash = NULL;
		return (NULL);
	}
	stash = ft_get_stash_bonus(stash, fd);
	if (!stash)
		return (NULL);
	line = ft_get_line_bonus(stash);
	if (!line)
	{
		ft_free_bonus(&stash, NULL);
		return (NULL);
	}
	stash = ft_get_next_line_bonus(stash);
	if (!stash)
		return (ft_free_bonus(NULL, line));
	if (!*stash)
		ft_free_bonus(&stash, NULL);
	return (line);
}
