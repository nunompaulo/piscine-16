/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 18:50:48 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/05 19:28:50 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

char	*ft_strncat(char *dest, char *src, unsigned int nb)
{
	unsigned int	i;
	unsigned int	dlen;

	i = 0;
	while (dest[i] != '\0')
		i++;
	dlen = i;
	i = 0;
	while (src[i] != '\0' && i < nb)
	{
		dest[dlen + i] = src[i];
		i++;
	}
	dest[dlen + i] = '\0';
	return (dest);
}

// int	main(void)
// {
// 	unsigned int	nb;
// 	char	s2[50] = "Read ";
// 	char	s1[] = "Programming C for dummies! ;D";

// 	nb = 10;
// 	printf("String 1: %s\nString 2: %s\n\n", s1, s2);
// 	ft_strcat(s2, s1, nb);
// 	printf("strcat: %s\n", s2);
// }
