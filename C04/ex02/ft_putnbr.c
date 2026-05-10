/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 12:05:15 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/10 11:24:35 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	printchar(char str)
{
	write (1, &str, 1);
}

void	ft_putnbr(int nb)
{
	long int	n;

	n = nb;
	if (n < 0)
	{
		printchar('-');
		n = n * (-1);
	}
	if (n > 9)
		ft_putnbr(n / 10);
	printchar((n % 10) + '0');
}

// int	main(void)
// {
// 	int	x;

// 	x = -2147483648;
// 	ft_putnbr(x);
// 	return (0);
// }
