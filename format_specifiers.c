/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format_specifiers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juan <juan@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:09:48 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/06 20:43:39 by juan             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	format_specicifiers(unsigned char c, va_list va)
{
	int	chars_written;

	chars_written = 0;
	if (c == 'c')
		chars_written = ft_putchar(va_arg(va, int));
	if (c == 's')
		chars_written = ft_putstr(va_arg(va, char *));
	if (c == 'p')
		chars_written = ft_puthex((unsigned long)va_arg(va,void *), false);
	if (c == 'd' || c == 'i')
		chars_written = ft_putint(va_arg(va, int));
	if (c == 'u')
		chars_written = ft_putint(va_arg(va, unsigned int));
	if (c == 'x')
		chars_written = ft_puthex(va_arg(va, unsigned int), false);
	if (c == 'X')
		chars_written = ft_puthex(va_arg(va, unsigned int), true);
	if (c == '%')
		chars_written = ft_putchar('%');
	return (chars_written);
}
