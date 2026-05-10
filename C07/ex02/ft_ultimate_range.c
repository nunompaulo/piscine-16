/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_range.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 00:18:19 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/15 01:28:37 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>

int	ft_ultimate_range(int **range, int min, int max)
{
	int	i;

	if (min >= max)
	{
		*range = NULL;
		return (0);
	}
	*range = malloc(((max - min) + 1) * sizeof(int));
	if (!*range)
		return (-1);
	i = -1;
	while (++i < (max - min))
		(*range)[i] = min + i;
	return (max - min);
}

// int	main(void)
// {
// 	int	d;
// 	int	i;
// 	int	min;
// 	int	max;
// 	int	*range;

// 	i = -1;
// 	min = -2;
// 	max = 5;
// 	d = ft_ultimate_range(&range, min, max);
// 	printf("%d\n", d);
// 	return (0);
// }
