/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format_specifiers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juan <juan@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:09:48 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/03 14:18:24 by juan             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	format_specicifiers(unsigned char c, va_list va)
{
	if (c == 'c')
		ft_putchar(va_arg(va, int));
	if (c == 's')
		ft_putstr(va_arg(va, char *));
	/*if (c == 'p')
		ft_puthex_ptr(va_arg(va, int));*/
	if (c == 'd')
		ft_putint(va_arg(va, int));
	if (c == 'i')
		ft_putint(va_arg(va, int));
	if (c == 'u')
		ft_putint(va_arg(va, unsigned int)); // what is the difference between u and i
	if (c == 'x')
		ft_puthex(va_arg(va, unsigned int), false);
	if (c == 'X')
		ft_puthex(va_arg(va, unsigned int), true);
	if (c == '%')
		ft_putchar('%');
}
