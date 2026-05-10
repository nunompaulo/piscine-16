/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 01:30:56 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/16 12:53:50 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	ftstrlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_strcat(char *dest, char *src, char *sep, int pos)
{
	int	i;
	int	len;

	i = -1;
	len = ftstrlen(dest);
	if (pos > 0)
	{
		while (sep[++i])
			dest[len + i] = sep[i];
		len += i;
	}
	i = -1;
	while (src[++i])
		dest[len + i] = src[i];
	dest[len + i] = '\0';
	return (dest);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	int		count;
	int		i;
	int		lsep;
	char	*dest;

	if (size <= 0)
	{
		dest = malloc(1);
		if (!dest)
			return (NULL);
		dest = '\0';
		return (dest);
	}
	i = -1;
	count = 0;
	while (++i < size)
		count += ftstrlen(strs[i]);
	lsep = ftstrlen(sep);
	dest = malloc((count + (lsep * (size - 1)) + 1) * sizeof(char));
	if (!dest)
		return (NULL);
	i = -1;
	while (++i < size)
		ft_strcat(dest, strs[i], sep, i);
	return (dest);
}

// int	main(void)
// {
// 	char	*sep;
// 	char	*dest;
// 	char	*strs[1] = {""};
// 	// char	*strs[5] = {"Hello world",
					// "I am alive", "and I want to have a drink",
// 	// 	"before I die", "in this piscine."};

// 	sep = ", ";
// 	dest = ft_strjoin(1, strs, sep);
// 	printf("%s\n", dest);
// }
