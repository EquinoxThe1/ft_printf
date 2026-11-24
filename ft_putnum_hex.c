/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnum_hex.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matduart <matduart@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 16:42:45 by matduart          #+#    #+#             */
/*   Updated: 2026/11/14 21:42:07 by matduart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// bases = "0123456789ABCDEF", "0123456789abcdef";

static int	printnum(unsigned int n, char *base)
{
	int	temp;

	temp = 0;
	if (n / 16 != 0)
	{
		temp = printnum(n / 16, base);
		if (temp == -1)
			return (-1);
	}
	temp = ft_putchar(base[n % 16]);
	if (temp == -1)
		return (-1);
	return (1);
}

int	ft_putnum_hex(unsigned int num, char *base)
{
	int				count;
	unsigned int	n1;

	count = 1;
	n1 = num;
	while (num / 16 != 0)
	{
		count++;
		num /= 16;
	}
	if (printnum(n1, base) == -1)
		return (-1);
	return (count);
}
