/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_lowercase.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:19:51 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/03 14:22:49 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_str_is_lowercase(char *str)
{
	int	p;

	p = 0;
	while (str[p] != '\0')
	{
		if (!(((str[p] >= 97) && (str[p] <= 122))))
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
	str = "antonio";
	x = ft_str_is_lowercase(str);
	printf("Text: %s\nReturn: %d\n", str, x);
}*/
