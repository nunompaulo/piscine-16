/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_prime.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 08:28:08 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/13 09:52:01 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	ft_is_prime(int nb)
{
	int	p;

	if (nb <= 1)
		return (0);
	p = 2;
	while (p < nb)
	{
		if (nb % p == 0)
			return (0);
		p++;
	}
	return (1);
}

// int	main(int argc, char **argv)
// {
// 	int	x;

// 	if (argc == 2)
// 	{
// 		x = atoi(argv[1]);
// 		if (ft_is_prime(x) != 0)
// 			printf("%d is a prime number\n", x);
// 		else
// 			printf("%d is not a prime number\n", x);
// 	}
// 	return (0);
// }
