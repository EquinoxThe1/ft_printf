/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matduart <matduart@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:02:18 by matduart          #+#    #+#             */
/*   Updated: 2026/11/12 16:42:56 by matduart         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putstr(char *str)
{
	int	letters;

	letters = 0;
	if (!str)
		return (ft_putstr("(null)"));
	while (*str)
	{
		if (write(1, str++, 1) == -1)
			return (-1);
		letters++;
	}
	return (letters);
}
