/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jmorales <jmorales@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 20:02:34 by jmorales          #+#    #+#             */
/*   Updated: 2026/11/23 22:19:43 by jmorales         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_puthex(unsigned int num)
{
	long	temp;

	temp = num;
	if (temp < 0)
	{
		temp = -temp;
		ft_putchar('-');
	}
	if (temp > 9)
		ft_putint(temp / 10);
	ft_putchar((temp % 10) + '0');
}

void	main(void)
{
	ft
}