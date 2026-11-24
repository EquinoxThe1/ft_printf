/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnum_un.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matduart <matduart@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 13:06:24 by matduart          #+#    #+#             */
/*   Updated: 2026/11/14 21:41:43 by matduart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	printnum(unsigned int n)
{
	int	temp;

	temp = 0;
	if (n / 10 != 0)
	{
		temp = printnum(n / 10);
		if (temp == -1)
			return (-1);
	}
	temp = ft_putchar((n % 10) + '0');
	if (temp == -1)
		return (-1);
	return (1);
}

int	ft_putnum_un(unsigned int num)
{
	int				count;
	unsigned int	n;

	n = num;
	count = 1;
	while (num / 10 != 0)
	{
		count++;
		num /= 10;
	}
	if (printnum(n) == -1)
		return (-1);
	return (count);
}
