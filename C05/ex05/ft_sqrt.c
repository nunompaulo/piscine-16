/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sqrt.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 17:12:36 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/12 17:29:38 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_sqrt(int nb)
{
	int	x;

	x = 1;
	while (x * x <= nb)
	{
		if (x * x == nb)
			return (x);
		x++;
	}
	return (0);
}

// #include <stdlib.h>
// int	main(int argc, char **argv)
// // int	main(void)
// {
// 	int	x;

// 	// x = 121;
// 	// printf("A raiz quadrada de %d = %d\n", x, ft_sqrt(x));
// 	if (argc == 2)
// 	{
// 		x = atoi(argv[1]);
// 		printf("A raiz quadrada de %d = %d\n", x, ft_sqrt(x));
// 	}
// 	return (0);
// }
