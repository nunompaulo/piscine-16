/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 16:34:38 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/14 13:46:54 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

int	ft_strcmp(char *s1, char *s2)
{
	int	p;

	p = 0;
	while ((s1[p] != '\0') && (s1[p] == s2[p]))
		p++;
	return ((unsigned char)s1[p] - (unsigned char)s2[p]);
}

// int	main(void)
// {
// 	char	s1[] = "";
// 	char	s2[] = "Programming C for dummies! ;D";
// 	int		x;

// 	printf("String 1: %s\nString 2: %s\n\n", s1, s2);
// 	x = ft_strcmp(s1, s2);
// 	if (x == 0)
// 		write(1, "Strings are equal\n", 19);
// 	else
// 		write(1, "Strings are diferents!\n", 24);
// }
