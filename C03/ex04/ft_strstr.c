/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 19:32:14 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/09 10:21:43 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

char	*ft_strstr(char *str, char *to_find)
{
	int	p;
	int	f;
	int	size_to_find;

	p = 0;
	f = 0;
	while (to_find[f] != '\0')
		f++;
	size_to_find = f;
	if (size_to_find == 0)
		return (str);
	f = 0;
	while (str[p] != '\0')
	{
		while ((str[p + f] != '\0') && (str[p + f] == to_find[f]))
		{
			f++;
			if (f == size_to_find)
				return (&str[p]);
		}
		f = 0;
		p++;
	}
	return (0);
}
/*
int	main(void)
{
	char	s1[] = "Programming C for dummies! ;D";
	char	s2[] = "dummies";
	char	*result;

	printf("String 1: %s\nString 2: %s\n\n", s1, s2);
	result = ft_strstr(s1, s2);
	printf("strstr: %s\n", result);
}*/
