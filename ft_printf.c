/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ilbouani <ilbouani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 10:32:50 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/15 15:33:32 by ilbouani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_putstr(char *str);
static int 		ft_decimal(int nb);
static int	ft_putchar(char c);

static int	ft_putchar(char c)
{
	return (write (2, &c, 1));
}
static int		ft_conve(char id, va_list all)
{
	int		count;

	count = 0;
	if (id == 's')
		count += ft_putstr(va_arg(all, char *));
	else if (id == 'i' || id == 'd')
		count += ft_decimal(va_arg(all, int));
	else if (id == '%')
		count += ft_putchar('%');
	else
		return (-1);
	return (count);
}

static int 		ft_decimal(int nb)
{
	char	c;
	long	n;
	int		count;

	count = 0;
	n = nb;
	if (n < 0)
	{
		n = -n;
		if (write (2, "-", 1) == -1)
			return (-1);
		count++;
	}
	if (n > 9)
	{//do we need to check the return value really for recursion
		ft_decimal(n / 10);
		count++;
	}
	c = n % 10 + 48;
	if (write (2, &c, 1) == -1) 
		return (-1);
		count++;
	return (count);
}

static int 	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (write (2, &str[i], 1) == -1)
			return (-1);
		i++;
	}
	return (i);
}

int	ft_printf(const char *format, ...)
{
	va_list	all;
	int		count;
	int		tmp;

	count = 0;
	if (!format)
		return (-1);
	va_start(all, format);
	while (*format)
	{
		if (*format == '%')
			tmp = ft_conve(*(++format), all);
		else
			tmp = ft_putchar(*format);
		if (tmp == -1)
		{
			va_end(all);
			return (-1);
		}
		count += tmp;
		format++;
	}
	va_end(all);
	return (count);
}
