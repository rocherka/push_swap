/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils_bonus.c                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:52:58 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/18 10:40:47 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

size_t	ft_strlen_bonus(const char *s)
{
	size_t	i;

	if (!s)
		return (0);
	i = 0;
	while (s[i])
		i++;
	return (i);
}

int	ft_strchr_bonus(const char *s, int c)
{
	if (!s)
		return (0);
	while (*s)
	{
		if ((unsigned char)*s == (unsigned char)c)
			return (1);
		s++;
	}
	return (0);
}

char	*ft_strdup_bonus(const char *str)
{
	char	*s;
	size_t	i;

	if (!str || !*str)
		return (NULL);
	i = ft_strlen_bonus(str);
	s = malloc(sizeof(char) * i + 1);
	if (!s)
		return (NULL);
	i = 0;
	while (str[i])
	{
		s[i] = str[i];
		i++;
	}
	s[i] = '\0';
	return (s);
}

char	*ft_substr_bonus(char const *s, size_t start, size_t len)
{
	char	*str;
	size_t	i;
	size_t	d;

	if (!s)
		return (NULL);
	d = ft_strlen_bonus(s);
	if (start >= d)
		len = 0;
	else if (len > d - start)
		len = d - start;
	i = 0;
	str = malloc(len + 1);
	if (!str)
		return (NULL);
	while (i < len)
	{
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

char	*ft_strjoin_bonus(char *dest, char *src)
{
	char	*s;
	size_t	i;

	if (!dest)
		return (ft_strdup_bonus(src));
	if (!src)
		return (ft_strdup_bonus(dest));
	s = malloc((ft_strlen_bonus(src) + ft_strlen_bonus(dest) + 1));
	if (!s)
		return (NULL);
	i = 0;
	while (dest[i])
	{
		s[i] = dest[i];
		i++;
	}
	while (*src)
	{
		s[i] = *src;
		i++;
		src++;
	}
	s[i] = '\0';
	return (s);
}
