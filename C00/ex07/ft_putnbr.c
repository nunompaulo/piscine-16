/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 16:47:33 by npaulo            #+#    #+#             */
/*   Updated: 2026/01/31 23:09:19 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putchar(char a)
{
	write(1, &a, 1);
}

void	ft_putnbr(int nb)
{
	long int	x;

	x = nb;
	if (x < 0)
	{
		ft_putchar('-');
		x = x * -1;
	}
	if (x >= 10)
		ft_putnbr(x / 10);
	ft_putchar((x % 10) + '0');
}
/*
int	main(void)
{
	ft_putnbr(-2147483648);
}*/
