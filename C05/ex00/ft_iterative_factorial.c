/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_iterative_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 10:28:25 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/12 15:37:03 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_iterative_factorial(int nb)
{
	int	c;

	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (1);
	c = nb;
	while (--c != 1)
		nb *= c;
	return ((unsigned int)nb);
}

// int	main(void)
// {
// 	int				num;
// 	unsigned int	resultado;

// 	num = 1;
// 	if (num < 0)
// 		printf("Fatorial nao definido para numeros negativos.\n");
// 	else
// 	{
// 		resultado = ft_iterative_factorial(num);
// 		printf("O fatorial de %d e: %d\n", num, resultado);
// 	}
// 	return (0);
// }
