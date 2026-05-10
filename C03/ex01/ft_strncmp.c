/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/05 18:10:55 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/11 16:10:07 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_strncmp(char *s1, char *s2, unsigned int n)
{
	unsigned int	p;

	p = 0;
	if (n == 0)
		return (0);
	while ((s1[p] != '\0') && (s1[p] == s2[p]) && (p < (n - 1)))
		p++;
	return ((unsigned char)s1[p] - (unsigned char)s2[p]);
}
/*
int	main(void)
{
	char	s1[] = "Programming";
	char	s2[] = "Programming C for dummies! ;D";
	int		x;
	int		sz;

	sz = 0;
	printf("String 1: %s\nString 2: %s\n\n", s1, s2);
	x = ft_strncmp(s1, s2, sz);
	if (x == 0)
		printf("The first %d digits of the strings are equal\n", sz);
	else
		printf("The first %d digits of the strings are diferents!\n", sz);
}*/
