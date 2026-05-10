/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_is_negative.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/29 13:37:57 by npaulo            #+#    #+#             */
/*   Updated: 2026/01/31 15:30:09 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
/*
#include <stdlib.h>

void	ft_is_negative(int n);

Using the atoi function to convert the char received into a integer
int	main(int argf, char **argv)
{
	if (argf == 2)
		ft_is_negative(atoi(argv[1]));
	return (0);
}
*/
void	ft_is_negative(int n)
{
	if (n < 0)
	{
		write(1, "N", 1);
	}
	else
	{
		write(1, "P", 1);
	}
}
