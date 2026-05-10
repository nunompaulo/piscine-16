/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_rev_int_tab.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 13:28:11 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/02 18:00:08 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_rev_int_tab(int *tab, int size)
{
	int	p;

	p = 0;
	size -= 1;
	while (p <= size)
	{
		tab[p] = tab[p] ^ tab[size];
		tab[size] = tab[size] ^ tab[p];
		tab[p] = tab[p] ^ tab[size];
		p++;
		size--;
	}
}
/*
int	main(void)
{
	int	arrc[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
	int	i;
	int	size_array;

	size_array = sizeof(arrc) / sizeof(arrc[0]);
	for (i = 0; i < size_array; i++)
		printf("%d", arrc[i]);
	printf("\n");
	ft_rev_int_tab(arrc, size_array);
	for (i = 0; i < size_array; i++)
		printf("%d", arrc[i]);
}*/
