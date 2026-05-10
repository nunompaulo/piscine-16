/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 11:24:37 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/05 14:32:47 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

unsigned int	ft_strlcpy(char *dest, char *src, unsigned int size)
{
	unsigned int	ns;

	ns = 0;
	if (size > 0)
	{
		while ((src[ns] != '\0') && (ns < (size - 1)))
		{
			dest[ns] = src[ns];
			ns++;
		}
		dest[ns] = '\0';
	}
	while (src[ns] != '\0')
		ns++;
	return (ns);
}
/*
int	main(void)
{
	char	src[] = "Testing for Dummies! And I'm the biggest of all! ;)";
	char	dest[sizeof(src)] = "Variavel that will receive the src text!";
	unsigned int	s;

	s = 10;
	printf("src  = %s\ndest = %s\n", src, dest);
	s = ft_strlcpy(dest, src, s);
	printf("\nsize src string = %d\nsrc  = %s\ndest = %s\n", s, src, dest);
}*/