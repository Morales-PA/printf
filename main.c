/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 13:02:16 by jmorales          #+#    #+#             */
/*   Updated: 2026/12/07 13:24:23 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int main(void)
{
	int a = 42;
	ft_printf("%d\n", ft_printf("hello world"));
	ft_printf("%d\n", ft_printf("%c %c %c\n", 'a', 'b', 'c'));
	ft_printf("%d\n", ft_printf("%s %s %s\n", "hello", "world", "42"));
	ft_printf("%d\n", ft_printf("%p\n", &a));
	ft_printf("%d\n", ft_printf("%d %d %d\n", 1, 2, 3));
	ft_printf("%d\n", ft_printf("%i %i %i %d\n", -1, 0, -2147483648, 2147483647));
	ft_printf("%d\n", ft_printf("%u %u\n", 555, -1));
	ft_printf("%d\n", ft_printf("%x %X\n", 9773, 123456));
	ft_printf("%d\n", ft_printf("%d%%\n", 100));
	ft_printf("%d\n", ft_printf("hello %a %c %s %p %d %i %u %x %X %%\n", 'x', "hola", &a, 123, -321, 2147483648, 2147483647, -1));
	ft_printf("%d\n", ft_printf("hello%"));
	return(0);
}


// Check undefined behaviour cases, also I will have to implement a new flag during the evaluation
// And also return -1 in the format specifier function