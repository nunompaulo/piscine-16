/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlowcase.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/03 19:36:42 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/05 09:16:43 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

char	*ft_strlowcase(char *str)
{
	int	p;

	p = 0;
	while (str[p])
	{
		if ((str[p] >= 'A') && (str[p] <= 'Z'))
			str[p] += 32;
		p++;
	}
	return (str);
}

// int	main(void)
// {
// 	char	str[] = "ANTONIO";
//	
// 	printf("Text: %s\n", str);
// 	ft_strlowcase(str);
// 	printf("Return: %s\n", str);
//}