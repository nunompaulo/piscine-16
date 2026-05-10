/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 12:48:15 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/05 14:34:46 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	if (!(*str >= 32 && *str <= 126))
		return (0);
	else
		return (1);
}

void	printchar(char ptr)
{
	write (1, &ptr, 1);
}

char	hexpoint(int c)
{
	char	*hex;
	int		z;

	hex = "0123456789abcdef";
	z = 0;
	while (hex[z] != '\0')
	{
		if (z == c)
			return (hex[z]);
		z++;
	}
	return (0);
}

void	ft_putstr_non_printable(char *str)
{
	int		dhex;
	int		ch;
	int		i;
	char	chex;

	i = 0;
	while (str[i] != '\0')
	{
		if (!(ft_str_is_printable(&str[i])))
		{
			write (1, "\\", 1);
			dhex = str[i] / 16;
			printchar(dhex + '0');
			ch = str[i] % 16;
			chex = hexpoint(ch);
			printchar(chex);
		}
		else
			write (1, &str[i], 1);
		i++;
	}
}
/*
int	main(void)
{
	char	str[] = "Programming\ncode \awith C \tfor DUMMIES!";

	ft_putstr_non_printable(str);
}*/
