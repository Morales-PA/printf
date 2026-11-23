/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format_specifiers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:09:48 by jmorales          #+#    #+#             */
/*   Updated: 2026/11/23 19:48:14 by jmorales         ###   ########.fr       */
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
	/*if (c == 'u')
		ft_putint(va_arg(va, unsigned int));*/
	if (c == 'x')
		ft_puthex(va_arg(va, unsigned int));
	if (c == 'X')
		ft_puthex(va_arg(va, unsigned int));	
	if (c == '%')
		ft_putchar('%');
}
