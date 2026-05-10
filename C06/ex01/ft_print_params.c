/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_params.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 13:05:58 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/14 13:23:20 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	int	p;

	p = 1;
	if (argc > 1)
	{
		while (p < argc)
		{
			i = -1;
			while (argv[p][++i] != '\0')
				write (1, &argv[p][i], 1);
			write (1, "\n", 1);
			p += 1;
		}
	}
	return (0);
}
