/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ultimate_div_mod.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/02 11:41:20 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/02 12:04:50 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>

void	ft_ultimate_div_mod(int *a, int *b);

void	ft_ultimate_div_mod(int *a, int *b)
{
	int	c;

	c = *a % *b;
	*a = *a / *b;
	*b = c;
}
/*
int	main(void)
{
	int	a;
	int	b;

	a = 1000;
	b = 32;
	printf("a=%d\nb=%d\n", a, b);
	ft_ultimate_div_mod(&a, &b);
	printf("a/b=%d\nresto=%d", a, b);
}*/
