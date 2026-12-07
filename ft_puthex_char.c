/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex_char.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:02:34 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/07 09:25:09 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	print_hex_char(unsigned long result, bool is_upper)
{
	if (result < 10)
		ft_putchar(result + '0');
	else if (is_upper)
		ft_putchar(result - 10 + 'A');
	else
		ft_putchar(result - 10 + 'a');
	return (1);
}
