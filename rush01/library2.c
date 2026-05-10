/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   library2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 06:00:38 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/08 06:01:03 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	limpar(int *linha, int valor)
{
	free(linha);
	return (valor);
}