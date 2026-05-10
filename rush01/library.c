/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   library.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 01:56:49 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/08 06:22:21 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	limpar(int *linha, int valor);
int	main(int argc, char **argv);
int	**criar_grelha(int matriz);
int	*allocate_numbers(char *str, int matriz);
int	lcount(char *str, int *matriz);
int	fterro(int a, int **grelha, int matriz);

int	visivel(int *linha, int matriz)
{
	int	a;
	int	c;
	int	valor;

	a = 0;
	c = 0;
	valor = 0;
	while (c < matriz)
	{
		if (linha[c] > valor)
		{
			valor = linha[c];
			a++;
		}
		c++;
	}
	return (a);
}

int	ft_linhas(int *argumento, int **grelha, int linha, int matriz)
{
	int	a;
	int	*memoria;

	a = 0;
	memoria = (int *)malloc(matriz * 4);
	while (a < matriz)
	{
		memoria[a] = grelha[linha][a];
		a++;
	}
	if (argumento[linha + (matriz * 2)] != visivel(memoria, matriz))
		return (limpar(memoria, 0));
	a = 0;
	while (a < matriz)
	{
		memoria[a] = grelha[linha][(matriz - 1) - a];
		a++;
	}
	if (argumento[linha + (matriz * 3)] != visivel(memoria, matriz))
		return (limpar(memoria, 0));
	return (limpar(memoria, 1));
}

int	ft_colunas(int *argumento, int **grelha, int coluna, int matriz)
{
	int	c;
	int	*memoria;

	c = 0;
	memoria = (int *)malloc(matriz * 4);
	while (c < matriz)
	{
		memoria[c] = grelha[c][coluna];
		c++;
	}
	if (argumento[coluna] != visivel(memoria, matriz))
		return (limpar(memoria, 0));
	c = 0;
	while (c < matriz)
	{
		memoria[c] = grelha[(matriz - 1) - c][coluna];
		c++;
	}
	if (argumento[coluna + matriz] != visivel(memoria, matriz))
		return (limpar(memoria, 0));
	return (limpar(memoria, 1));
}

int	verificacao(int index, int valor, int **grelha, int matriz)
{
	int	counter;
	int	linha;
	int	coluna;

	counter = 0;
	linha = index / matriz;
	coluna = index % matriz;
	while (counter < matriz)
	{
		if (grelha[linha][counter] == valor
				|| grelha[counter][coluna] == valor)
			return (0);
		counter++;
	}
	return (1);
}

// Faz a pesquisa de quais as possibilidades a preencher
int	pesquisa(int *argumento, int index, int **grelha, int matriz)
{
	int	linha;
	int	coluna;
	int	valor;

	if (index == (matriz * matriz))
		return (1);
	linha = index / matriz;
	coluna = index % matriz;
	valor = 1;
	while (valor <= matriz)
	{
		if (verificacao(index, valor, grelha, matriz))
		{
			grelha[linha][coluna] = valor;
			if ((coluna == (matriz - 1)
					&& !(ft_linhas(argumento, grelha, linha, matriz)))
				|| (linha == (matriz - 1)
					&& !(ft_colunas(argumento, grelha, coluna, matriz))))
				grelha[linha][coluna] = 0;
			else if (pesquisa(argumento, index + 1, grelha, matriz))
				return (1);
			else
				grelha[linha][coluna] = 0;
		}
		valor++;
	}
	return (0);
}

