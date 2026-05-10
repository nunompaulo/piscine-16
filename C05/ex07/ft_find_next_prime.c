/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_find_next_prime.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/13 09:05:57 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/13 09:55:44 by npaulo           ###   ########.fr       */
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

int	ft_find_next_prime(int nb)
{
	if (nb <= 1)
		return (2);
	if (ft_is_prime(nb))
		return (nb);
	return (ft_find_next_prime(nb + 1));
}

// int	main(int argc, char **argv)
// {
// 	int	x;
// 	int	p;

// 	if (argc == 2)
// 	{
// 		x = atoi(argv[1]);
// 		p = ft_find_next_prime(x);
// 		printf("%d is the next prime number after %d\n", p, x);
// 	}
// 	return (0);
// }
