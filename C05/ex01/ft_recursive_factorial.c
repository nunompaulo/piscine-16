/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_recursive_factorial.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/11 16:52:20 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/12 15:53:00 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_recursive_factorial(int nb)
{
	if (nb < 0)
		return (0);
	if (nb == 0 || nb == 1)
		return (1);
	return (nb *= ft_recursive_factorial(nb - 1));
}

// int	main(void)
// {
// 	int		num;
// 	int		resultado;

// 	num = 6;
// 	resultado = ft_recursive_factorial(num);
// 	printf("O fatorial de %d e: %d\n", num, resultado);
// }
