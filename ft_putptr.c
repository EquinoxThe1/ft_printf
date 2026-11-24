/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matduart <matduart@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 18:28:42 by matduart          #+#    #+#             */
/*   Updated: 2026/11/14 21:42:44 by matduart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	printnum_ptr(unsigned long n, char *base)
{
	int	temp;

	temp = 0;
	if (n / 16 != 0)
	{
		temp = printnum_ptr(n / 16, base);
		if (temp == -1)
			return (-1);
	}
	temp = ft_putchar(base[n % 16]);
	if (temp == -1)
		return (-1);
	return (1);
}

static int	ft_putnum_hex_ptr(unsigned long num, char *base)
{
	int				count;
	unsigned long	n1;

	count = 1;
	n1 = num;
	while (num / 16 != 0)
	{
		count++;
		num /= 16;
	}
	if (printnum_ptr(n1, base) == -1)
		return (-1);
	return (count);
}

int	ft_putptr(void *ptr)
{
	int	temp;
	int	temp2;

	if (!ptr)
		return (ft_putstr("(nil)"));
	temp = ft_putstr("0x");
	if (temp == -1)
		return (-1);
	temp2 = ft_putnum_hex_ptr((unsigned long)ptr, "0123456789abcdef");
	if (temp2 == -1)
		return (-1);
	return (temp + temp2);
}
