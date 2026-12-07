/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:02:34 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/07 09:25:05 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_puthex(unsigned long num, bool is_upper)
{
	int	chars_written;

	chars_written = 0;
	if (num > 15)
		chars_written = ft_puthex(num / 16, is_upper);
	return (print_hex_char(num % 16, is_upper) + chars_written);
}
