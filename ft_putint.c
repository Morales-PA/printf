/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putint.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:00:39 by jmorales          #+#    #+#             */
/*   Updated: 2026/11/23 19:47:20 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_putint(int num)
{
	long temp;

	temp = num;
	if (temp < 0)
	{
		temp = -temp;
		ft_putchar('-');
	}
	if (temp > 9)
		ft_putint(temp / 10);
	ft_putchar((temp % 10) + '0');
}
