/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_numeric.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:01:40 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/03 14:21:31 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_str_is_numeric(char *str)
{
	int	p;

	p = 0;
	while (str[p] != '\0')
	{
		if (!(((str[p] >= 48) && (str[p] <= 57))))
			return (0);
		p++;
	}
	return (1);
}
/*
int	main(void)
{
	char	*str;
	int		x;

	x = 0;
	str = "12A458256";
	x = ft_str_is_numeric(str);
	printf("Text: %s\nReturn: %d\n", str, x);
}*/