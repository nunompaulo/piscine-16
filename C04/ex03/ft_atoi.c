/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/09 15:07:31 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/11 15:21:17 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_atoi(char *str)
{
	int	i;
	int	signal;
	int	valor;

	signal = 1;
	valor = 0;
	i = 0;
	if (*str == '\0')
		return (0);
	while ((str[i] != '\0') && ((str[i] >= '\t' && str[i] <= '\r')
			|| str[i] == ' '))
		i++;
	while ((str[i] == '+') || (str[i] == '-'))
	{
		if (str[i] == '-')
			signal *= (-1);
		i++;
	}
	while (str[i] >= '0' && str[i] <= '9')
	{
		valor = (valor * 10) + (str[i] - '0');
		i++;
	}
	return (signal * valor);
}

// int	main(void)
// {
// 	char	*str;
// 	int		x;

// 	str = " \t---+--+1234ab567";
// 	x = ft_atoi(str);
// 	printf("%d", x);
// }
