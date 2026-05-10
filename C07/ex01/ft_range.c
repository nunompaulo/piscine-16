/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_range.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 22:43:55 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/15 00:25:38 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	*ft_range(int min, int max)
{
	int	*arr;
	int	i;

	i = -1;
	if (min >= max)
		return (NULL);
	arr = malloc((max - min) * sizeof(int));
	while ((++i + min) < (max))
		arr[i] = min + i;
	return (arr);
}

// int	main(void)
// {
// 	int	*d;
// 	int	i;
// 	int	min;
// 	int	max;

// 	i = -1;
// 	min = -2;
// 	max = 5;
// 	d = ft_range(min, max);
// 	while (++i < (max - min))
// 		printf("%d\n", d[i]);
// 	return (0);
// }
