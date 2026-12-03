/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:32:35 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/03 18:06:57 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINT
# define PRINT

# include <stdarg.h>
# include <stdbool.h>
# include <stdio.h>
# include <unistd.h>

int		ft_printf(char const *format, ...);

size_t	format_specicifiers(unsigned char c, va_list va);

void	ft_putchar(int c);
size_t	ft_putstr(char *str);
void	ft_putint(int num);
void	ft_puthex(unsigned long num, bool is_upper);

#endif
