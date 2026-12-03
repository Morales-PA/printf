/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:08:12 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/03 18:11:05 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// Valist fails with main
// Diference between the const before and afer name variable
// is argc and argv a va_list
// Compoimd literals
// Why are pointers not promoted
// Why a potier is inmutable
// pointer to null vs null
int	ft_printf(char const *format, ...)
{
	unsigned int	length;
	va_list			va;
	size_t			i;

	if (!format)
		return (-1);
	length = 0;
	va_start(va, format);
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			format_specicifiers(format[++i], va);
			i++;
		}
		else
		{
			ft_putchar(format[i++]);
			length++;
		}
	}
	va_end(va);
	return (length);
}
