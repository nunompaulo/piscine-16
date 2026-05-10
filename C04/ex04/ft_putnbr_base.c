/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/10 10:45:21 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/17 19:52:06 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	lenstr(char *str)
{
	int	i;
	int	letter[256];
	int	c;

	i = -1;
	while (++i < 256)
		letter[i] = 0;
	i = -1;
	while (str[++i] != '\0')
	{
		if (str[i] == '+' || str[i] == '-')
			return (0);
		c = str[i];
		if (letter[c] == 1)
			return (0);
		letter[c] = 1;
	}
	return (i);
}

char	basepoint(int c, char *base)
{
	int		z;

	z = -1;
	while (base[++z] != '\0')
		if (z == c)
			return (base[z]);
	return (0);
}

void	calcbase(int nbr, char *base, int lenbase)
{
	long int	n;
	char		print;

	n = nbr;
	if (n < 0)
	{
		write(1, "-", 1);
		n *= -1;
	}
	if (n > (lenbase - 1))
		calcbase((n / lenbase), base, lenbase);
	print = basepoint((n % lenbase), base);
	write(1, &print, 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int		lenbase;

	lenbase = lenstr(base);
	if (lenbase < 2)
		return ;
	calcbase(nbr, base, lenbase);
}

// int	main(void)
// {
// 	char	*x;
// 	char	*z;
// 	char	*y;
// 	char	*w;
// 	char	*e;
// 	int		n;
// 	char	*f;

// 	n = 58;
// 	y = "0123456789abcdef";
// 	z = "0123456789";
// 	x = "01";
// 	w = "poneyvif";
// 	e = "asedftgbv4379olk21";
// 	f = "asdf";

// 	ft_putnbr_base(n, x);
// 	write (1, "\n", 1);
// 	ft_putnbr_base(n, z);
// 	write (1, "\n", 1);
// 	ft_putnbr_base(n, y);
// 	write (1, "\n", 1);
// 	ft_putnbr_base(n, w);
// 	write (1, "\n", 1);
// 	ft_putnbr_base(n, e);
// 	write (1, "\n", 1);
// 	ft_putnbr_base(n, f);
// 	write (1, "\n", 1);
// 	return (0);
// }
