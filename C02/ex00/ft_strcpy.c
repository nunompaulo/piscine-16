/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 20:45:26 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/03 13:56:58 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <string.h>
#include <stdio.h>

char	*ft_strcpy(char *dest, char *src);

char	*ft_strcpy(char *dest, char *src)
{
	int	i;

	i = 0;
	while (src[i] != '\0')
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (dest);
}
/*
int	main(void)
{
	char	src[] = "Testing for Dummies! And I'm the biggest of all! ;)";
	char	dest[sizeof(src)] = "Variavel that will receive the src text!";

	printf("src  = %s\ndest = %s\n", src, dest);
	ft_strcpy(dest, src);
	printf("\nAfter ft_strcpy:\nsrc  = %s\ndest = %s\n", src, dest);
}*/
