/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/30 18:32:35 by jmorales          #+#    #+#             */
/*   Updated: 2026/11/23 22:14:51 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRINT
# define PRINT

# include <stdarg.h>
# include <stdio.h>
# include <unistd.h>
# include <stdbool.h>

int		ft_printf(char const *format, ...);

void	format_specicifiers(unsigned char c, va_list va);

void	ft_putchar(int c);
void	ft_putstr(char *str);
void	ft_puthex_ptr(void *ptr);
void	ft_putint(int num);
void 	ft_puthex(unsigned int num);

#endif
