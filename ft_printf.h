/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:32:35 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/07 09:26:20 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINT
# define PRINT

# include <stdarg.h>
# include <stdbool.h>
# include <stdio.h>
# include <unistd.h>

int	ft_printf(char const *format, ...);

int	format_specicifiers(unsigned char c, va_list va);

int	ft_putchar(int c);
int	ft_putstr(char *str);
int	ft_putint(int num);
int	ft_putuint(unsigned int num);
int	ft_puthex(unsigned long num, bool is_upper);
int	ft_puthex_ptr(unsigned long num);
int	print_hex_char(unsigned long result, bool is_upper);

#endif
