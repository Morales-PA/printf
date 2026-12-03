/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: juan <juan@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:32:35 by jmorales          #+#    #+#             */
/*   Updated: 2026/11/25 23:51:07 by juan             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINT
# define PRINT

# include <stdarg.h>
# include <stdbool.h>
# include <stdio.h>
# include <unistd.h>

int		ft_printf(char const *format, ...);

void	format_specicifiers(unsigned char c, va_list va);

void	ft_putchar(int c);
void	ft_putstr(char *str);
void	ft_puthex_ptr(void *ptr);
void	ft_putint(int num);
void	ft_puthex(unsigned int num, bool is_upper);

#endif
