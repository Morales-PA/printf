/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juan <juan@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:02:34 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/06 20:47:29 by juan             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	print_hex_char(unsigned long result, bool is_upper)
{
	if (result < 10)
		ft_putchar(result + '0');
	else if (is_upper)
		ft_putchar(result - 10 + 'A');
	else
		ft_putchar(result - 10 + 'a');
	return (1);
}

int	ft_puthex(unsigned long num, bool is_upper)
{
	int	chars_written;

	if (num == 0)
		ft_putstr("(nil)");
	chars_written = 0;
	if (num > 15)
		chars_written = ft_puthex(num / 16, is_upper);
	return (print_hex_char(num % 16, is_upper) + chars_written);
}
