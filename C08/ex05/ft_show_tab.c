/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_show_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/17 20:03:09 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/17 21:02:06 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include "ft_stock_str.h"

void	ft_putstr(char *str)
{
	while (*str != '\0')
	{
		write(1, str, 1);
		str++;
	}
}

void	ft_putnbr(int nb)
{
	long int	x;
	char		c;

	x = nb;
	if (x < 0)
	{
		write (1, "-", 1);
		x = x * -1;
	}
	if (x >= 10)
		ft_putnbr(x / 10);
	c = ((x % 10) + '0');
	write (1, &c, 1);
}

void	ft_show_tab(struct s_stock_str *par)
{
	int	i;

	i = 0;
	while (par[i].str != 0)
	{
		ft_putstr(par[i].str);
		write (1, "\n", 1);
		ft_putnbr(par[i].size);
		write (1, "\n", 1);
		ft_putstr(par[i].copy);
		write (1, "\n", 1);
		i++;
	}
}

// int	main(int argc, char **argv)
// {
// 	argv++;
// 	ft_show_tab(ft_strs_to_tab(argc, argv));
// }
