/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_power.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 10:05:00 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/12 16:01:10 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_iterative_power(int nb, int power)
{
	int	x;

	x = nb;
	if (power == 0 || nb == 0)
		return (1);
	if (power < 0)
		return (0);
	while (power > 1)
	{
		nb *= x;
		power -= 1;
	}
	return (nb);
}

// int	main(void)
// {
// 	int		num;
// 	int		power;
// 	int		resultado;

// 	num = 6;
// 	power = -4;
// 	resultado = ft_iterative_power(num, power);
// 	printf("%d elevado a %d = %d\n", num, power, resultado);
// }
