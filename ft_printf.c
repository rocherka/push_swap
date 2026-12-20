/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rocherka <rocherka@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 10:32:50 by ilbouani          #+#    #+#             */
/*   Updated: 2026/12/20 09:35:55 by rocherka         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	ft_putchar(char c)
{
	return (write (2, &c, 1));
}

static int	ft_decimal(int nb)
{
	long	n;
	int		len;
	int		rv;

	len = 0;
	n = nb;
	if (n < 0)
	{
		n = -n;
		if (ft_putchar('-') == -1)
			return (-1);
		len++;
	}
	if (n > 9)
	{
		rv = ft_decimal(n / 10);
		if (rv == -1)
			return (-1);
		len++;
	}
	if (ft_putchar((n % 10) + 48) == -1)
		return (-1);
	len++;
	return (len);
}

static int	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (ft_putchar(str[i]) == -1)
			return (-1);
		i++;
	}
	return (i);
}

static int	ft_conve(char id, va_list all)
{
	int	count;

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
