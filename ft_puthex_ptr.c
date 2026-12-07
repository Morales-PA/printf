/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_ptr.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:02:34 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/07 09:34:32 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex_ptr(unsigned long num)
{
	int	chars_written;
	
	chars_written = 0;
	if (num > 15)
		chars_written = ft_puthex_ptr(num / 16);
	return (print_hex_char(num % 16, false) + chars_written);
}
