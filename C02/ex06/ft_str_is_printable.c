/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_str_is_printable.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:27:27 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/03 14:30:57 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_str_is_printable(char *str)
{
	int	p;

	p = 0;
	while (str[p] != '\0')
	{
		if (!(((str[p] >= 32) && (str[p] <= 126))))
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
	str = "ANTONIO";
	x = ft_str_is_printable(str);
	printf("Text: %s\nReturn: %d\n", str, x);
}*/
