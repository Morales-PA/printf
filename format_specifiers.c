/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   format_specifiers.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:09:48 by jmorales          #+#    #+#             */
/*   Updated: 2026/11/03 19:44:01 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void format_specicifiers(unsigned char c, va_list va)
{
	if (c == '%')
		ft_putchar('%');
	if (c == 'c')
		ft_putchar(va_arg(va, int));
	if (c == 's')
		ft_putstr(va_arg(va, char *));
}
