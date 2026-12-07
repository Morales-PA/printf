/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 18:00:39 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/07 09:18:29 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putuint(unsigned int num)
{
	int	chars_written;

	chars_written = 0;
	if (num > 9)
		chars_written += ft_putint(num / 10);
	return (ft_putchar((num % 10) + '0') + chars_written);
}
