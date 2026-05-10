/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 22:02:54 by npaulo            #+#    #+#             */
/*   Updated: 2026/01/31 23:02:36 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_print_combn(int n);

static void	ft_putchar(char a)
{
	write(1, &a, 1);
}

static void	calchar(int n)
{
	if (n <= 10)
		calchar(n / 10);
	ft_putchar((n % 10) + '0');
}

static void	calcloop(int n)
{
	int	a;
	
	a = 1;
	while (a <= 9
}

void	ft_print_combn(int n)
{
	int	a;

	a = 1;
	while (a <= n)
	{
		calcloop(a);
	}
}

int	main(void)
{
	int	z;
	
	z = 2;
	if (z > 0)
		ft_print_combn(2);
	return (0);
}
