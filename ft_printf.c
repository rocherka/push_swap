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

static void	ft_putchar(char c)
{
	write (2, &c, 1);
}

static void	ft_decimal(int nb)
{
	long	n;

	n = nb;
	if (n < 0)
	{
		n = -n;
		ft_putchar('-');
	}
	if (n > 9)
		ft_decimal(n / 10);
	ft_putchar((n % 10) + 48);
}

static void	ft_putstr(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		ft_putchar(str[i]);
		i++;
	}
}

static void	ft_conve(char id, va_list all)
{
	if (id == 's')
		ft_putstr(va_arg(all, char *));
	else if (id == 'i' || id == 'd')
		ft_decimal(va_arg(all, int));
	else if (id == '%')
		ft_putchar('%');
}

void	ft_printf(const char *format, ...)
{
	va_list	all;

	va_start(all, format);
	while (*format)
	{
		if (*format == '%')
			ft_conve(*(++format), all);
		else
			ft_putchar(*format);
		format++;
	}
	va_end(all);
}
