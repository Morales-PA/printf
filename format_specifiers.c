/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format_specifiers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:09:48 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/03 18:10:22 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	format_specicifiers(unsigned char c, va_list va)
{
	size_t	chars_written;

	if (c == 'c')
	 	ft_putchar(va_arg(va, int));
	if (c == 's')
		chars_written = ft_putstr(va_arg(va, char *));
	if (c == 'p')
	{
		ft_putstr("0x");
		ft_puthex((unsigned long)va_arg(va, void *), false);
	}
	if (c == 'd')
		ft_putint(va_arg(va, int));
	if (c == 'i')
		ft_putint(va_arg(va, int));
	if (c == 'u')
		ft_putint(va_arg(va, unsigned int));
	if (c == 'x')
		ft_puthex(va_arg(va, int), false);
	if (c == 'X')
		ft_puthex(va_arg(va, unsigned int), true);
	if (c == '%')
		ft_putchar('%');
	return (chars_written);
}
