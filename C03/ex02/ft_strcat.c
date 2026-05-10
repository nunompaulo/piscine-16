/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcat.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 18:50:48 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/05 19:23:42 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

char	*ft_strcat(char *dest, char *src)
{
	int	i;
	int	dlen;

	i = 0;
	while (dest[i] != '\0')
		i++;
	dlen = i;
	i = 0;
	while (src[i] != '\0')
	{
		dest[dlen + i] = src[i];
		i++;
	}
	dest[dlen + i] = '\0';
	return (dest);
}
/*
int	main(void)
{
	char	s2[50] = "Read ";
	char	s1[] = "Programming C for dummies! ;D";

	printf("String 1: %s\nString 2: %s\n\n", s1, s2);
	ft_strcat(s2, s1);
	printf("strcat: %s\n", s2);
}*/
