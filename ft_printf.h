/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juan <juan@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:32:35 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/06 19:04:34 by juan             ###   ########.fr       */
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
int	ft_puthex(unsigned long num, bool is_upper);

#endif
