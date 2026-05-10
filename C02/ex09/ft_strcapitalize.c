/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcapitalize.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 08:48:31 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/04 11:28:11 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

char	*ft_strcapitalize(char *str)
{
	int	z;

	z = 0;
	while (str[z] != '\0')
	{
		if ((str[z] >= 'A') && (str[z] <= 'Z'))
			str[z] += 32;
		z++;
	}
	z = 0;
	while (str[z] != '\0')
	{
		if (z == 0 && (str[z] >= 'a' && str[z] <= 'z'))
			str[z] -= 32;
		else if (str[z] >= 'a' && str[z] <= 'z')
			if (!(((str[z - 1] >= 'a') && (str[z - 1] <= 'z'))
					|| ((str[z - 1] >= 'A') && (str[z - 1] <= 'Z'))
					|| ((str[z - 1] >= '0') && (str[z - 1] <= '9'))))
				str[z] -= 32;
		z++;
	}
	return (str);
}

// int	main(void)
// {
// 	char str[] = "ola, tudo bEm? 42palAvras quaRenta-e-duas; cinquenta+e+um!";
//
// 	printf("Original Text:\n%s", str);
// 	ft_strcapitalize(str);
// 	printf("\nEdited Text:\n%s", str);
// 	return (0);
// }
