/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putint.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juan <juan@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:00:39 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/06 20:46:15 by juan             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putint(int num)
{
	int		chars_written;
	long	temp;

	chars_written = 0;
	temp = num;
	if (temp < 0)
	{
		temp = -temp;
		chars_written = ft_putchar('-');
	}
	if (temp > 9)
		chars_written += ft_putint(temp / 10);
	return (ft_putchar((temp % 10) + '0') + chars_written);
}
