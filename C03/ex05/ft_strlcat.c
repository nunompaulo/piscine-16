/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/06 10:31:14 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/09 11:55:16 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

unsigned int	ft_len(char *text)
{
	int	i;

	i = 0;
	while (text[i] != '\0')
		i++;
	return (i);
}

unsigned int	ft_strlcat(char *dest, char *src, unsigned int size)
{
	unsigned int	i;
	unsigned int	slen;
	unsigned int	dlen;

	i = 0;
	slen = ft_len(src);
	dlen = ft_len(dest);
	if (size <= dlen)
		return (size + slen);
	while (src[i] != '\0' && ((dlen + i + 1) < size))
	{
		dest[dlen + i] = src[i];
		i++;
	}
	dest[dlen + i] = '\0';
	return (slen + dlen);
}

// int	main(void)
// {
// 	unsigned int	size;
// 	unsigned int	x;
// 	char	src[] = "Programming C for DUMMIES!";
// 	char	dest[] = "Read ";

// 	size = 40;
// 	x = ft_strlcat(dest, src, size);
// 	printf("Size: %d\nConcat string: %s\n", x, dest);
// 	return (0);
// }
