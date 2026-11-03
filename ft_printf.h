/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:32:35 by jmorales          #+#    #+#             */
/*   Updated: 2026/11/03 19:45:22 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINT
# define PRINT

#include <stdarg.h>
#include <stdio.h>
#include <unistd.h>

int	ft_printf(char const *format, ...);

void ft_putchar(int c);
void ft_putstr(char *str);
void format_specicifiers(unsigned char c, va_list va);

#endif
