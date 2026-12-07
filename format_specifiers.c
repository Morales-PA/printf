/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format_specifiers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:09:48 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/07 11:17:54 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	format_specicifiers(unsigned char c, va_list *va)
{
	unsigned long	temp;

	if (c == 'c')
		return (ft_putchar(va_arg(*va, int)));
	if (c == 's')
		return (ft_putstr(va_arg(*va, char *)));
	if (c == 'p')
	{
		temp = (unsigned long)va_arg(*va, void *);
		if (!temp)
			return (ft_putstr("(nil)"));
		return (ft_putstr("0x") + ft_puthex_ptr(temp));
	}
	if (c == 'd' || c == 'i')
		return (ft_putint(va_arg(*va, int)));
	if (c == 'u')
		return (ft_putuint(va_arg(*va, unsigned int)));
	if (c == 'x')
		return (ft_puthex(va_arg(*va, unsigned int), false));
	if (c == 'X')
		return (ft_puthex(va_arg(*va, unsigned int), true));
	if (c == '%')
		return (ft_putchar('%'));
	return (0);
}
