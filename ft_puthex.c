/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:02:34 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/03 17:23:26 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static void	print_hex_char(unsigned long result, bool is_upper)
{
	if (result < 10)
		ft_putchar(result + '0');
	else if (is_upper)
		ft_putchar(result - 10 + 'A');
	else
		ft_putchar(result - 10 + 'a');
}

void	ft_puthex(unsigned long num, bool is_upper)
{
	if (num >= 16)
		ft_puthex(num / 16, is_upper);
	print_hex_char(num % 16, is_upper);
}
