/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format_specifiers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:09:48 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/07 09:39:23 by jmorales         ###   ########.fr       */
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
	if (c == 'p') {
		if ((unsigned long)va_arg(va,void *) == 0)
			return (ft_putstr("(nil)"));
		chars_written = ft_putstr("0x") + ft_puthex_ptr((unsigned long)va_arg(va,void *));
	}
	if (c == 'd' || c == 'i')
		chars_written = ft_putint(va_arg(va, int));
	if (c == 'u')
		chars_written = ft_putuint(va_arg(va, unsigned int));
	if (c == 'x')
		chars_written = ft_puthex(va_arg(va, unsigned int), false);
	if (c == 'X')
		chars_written = ft_puthex(va_arg(va, unsigned int), true);
	if (c == '%')
		chars_written = ft_putchar('%');
	return (chars_written);
}
