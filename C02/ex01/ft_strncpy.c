/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 10:28:02 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/05 11:26:10 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

char	*ft_strncpy(char *dest, char *src, unsigned int n)
{
	unsigned int	p;

	p = 0;
	while (src[p] != '\0' && p < n)
	{
		dest[p] = src[p];
		p++;
	}
	while (p < n)
	{
		dest[p] = '\0';
		p++;
	}
	return (dest);
}
/*
int	main(void)
{
	char	src[] = "Testing for Dummies! And I'm the biggest of all! ;)";
	char	dest[sizeof(src)] = "Variavel that will receive the src text!";
	int	s;

	s = 0;
	printf("src  = %s\ndest = %s\n", src, dest);
	ft_strncpy(dest, src, s);
	printf("\nsize dest string = %d\nsrc  = %s\ndest = %s\n", s, src, dest);
}*/
