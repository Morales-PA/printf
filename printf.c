/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printf.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juan <juan@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:08:12 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/07 20:09:49 by juan             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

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
			length += format_specifiers(format[++i], &va);
			i++;
		}
		else
			length += ft_putchar(format[i++]);
	}
	va_end(va);
	return (length);
}
