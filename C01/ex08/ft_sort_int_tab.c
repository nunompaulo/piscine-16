/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_int_tab.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 19:29:48 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/03 15:29:39 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_sort_int_tab(int *tab, int size);
void	ft_swap(int *a, int *b);

void	ft_swap(int *a, int *b)
{
	*a = *a ^ *b;
	*b = *b ^ *a;
	*a = *a ^ *b;
}

void	ft_sort_int_tab(int *tab, int size)
{
	int	p;
	int	t;

	p = 0;
	size -= 1;
	while (p <= size)
	{
		t = p + 1;
		while (t <= size)
		{
			if (tab[p] > tab[t])
				ft_swap(&tab[p], &tab[t]);
			t++;
		}
		p++;
	}
}
/*
int	main(void)
{
	int	arrc[] = {10, 4, 2, 5, 7, 6, 3, 22, 9};
	int	i;
	int	size_array;

	size_array = sizeof(arrc) / sizeof(arrc[0]);
	for (i = 0; i < size_array; i++)
		printf("%d", arrc[i]);
	printf("\n");
	ft_sort_int_tab(arrc, size_array);
	for (i = 0; i < size_array; i++)
		printf("%d", arrc[i]);
}*/
