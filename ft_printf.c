/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matduart <matduart@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 16:31:05 by matduart          #+#    #+#             */
/*   Updated: 2026/11/16 15:42:17 by matduart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	flag_run(const char *format, va_list *args)
{
	int	temp;

	if (*format == 'c')
		temp = ft_putchar(va_arg(*args, int));
	else if (*format == 's')
		temp = ft_putstr(va_arg(*args, char *));
	else if (*format == 'p')
		temp = ft_putptr(va_arg(*args, void *));
	else if (*format == 'd')
		temp = ft_putnum(va_arg(*args, int));
	else if (*format == 'i')
		temp = ft_putnum(va_arg(*args, int));
	else if (*format == 'u')
		temp = ft_putnum_un(va_arg(*args, unsigned int));
	else if (*format == 'x')
		temp = ft_putnum_hex(va_arg(*args, unsigned int), "0123456789abcdef");
	else if (*format == 'X')
		temp = ft_putnum_hex(va_arg(*args, unsigned int), "0123456789ABCDEF");
	else if (*format == '%')
		temp = ft_putchar('%');
	else if (*format == 0)
		return (-1);
	else
		temp = ft_putchar(*format);
	return (temp);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	long	letters;
	long	temp;

	if (!format)
		return (-1);
	letters = 0;
	va_start(args, format);
	while (*format)
	{
		if (*format == '%' && *(format + 1) != 0)
		{
			format++;
			temp = flag_run(format++, &args);
		}
		else if (*(format + 1) == 0 && *format == '%')
			temp = -1;
		else
			temp = ft_putchar(*format++);
		if (temp == -1)
			return (va_end(args), -1);
		else
			letters += temp;
	}
	return (va_end(args), letters);
}
