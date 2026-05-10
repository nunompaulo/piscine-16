/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strupcase.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 14:31:24 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/03 19:31:37 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

char	*ft_strupcase(char *str)
{
	int	p;

	p = 0;
	while (str[p] != '\0')
	{
		if ((str[p] >= 'a') && (str[p] <= 'z'))
			str[p] -= 32;
		p++;
	}
	return (str);
}
/*
int	main(void)
{
	char	str[] = "antonio";
	
	printf("Text: %s\n", str);
	ft_strupcase(str);
	printf("Return: %s\n", str);
}*/
