/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnum.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matduart <matduart@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 16:48:33 by matduart          #+#    #+#             */
/*   Updated: 2026/11/14 21:40:18 by matduart         ###   ########.fr       */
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

int	ft_putnum(int num)
{
	int	count;
	int	n;

	count = 1;
	if (num == -2147483648)
		return (ft_putstr("-2147483648"));
	if (num < 0)
	{
		if (ft_putchar('-') == -1)
			return (-1);
		count += 1;
		num = -num;
	}
	n = num;
	while (num / 10 != 0)
	{
		count++;
		num /= 10;
	}
	if (printnum(n) == -1)
		return (-1);
	return (count);
}
