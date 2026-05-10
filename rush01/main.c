/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/07 23:53:54 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/08 06:21:45 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int	pesquisa(int *resposta, int index, int **grelha, int matriz);
int	verificacao(int index, int valor, int **grelha, int matriz);
int	limpar(int *linha, int valor);
int	visivel(int *linha, int matriz);
int	ft_linhas(int *argumento, int **grelha, int linha, int matriz);
int	ft_colunas(int *argumento, int **grelha, int coluna, int matriz);

int	fterro(int a, int **grelha, int matriz)
{
	int		c1;
	int		c2;
	char	numero;

	if (a == 0)
		write (1, "Error\n", 6);
	else if (a == 1)
	{
		c1 = 0;
		while (c1 < matriz)
		{
			c2 = 0;
			while (c2 < matriz)
			{
				numero = grelha[c1][c2] + '0';
				write (1, &numero, 1);
				if (c2 < (matriz -1))
					write (1, " ", 1);
				c2++;
			}
			write (1, "\n", 1);
			c1++;
		}
	}
	return (0);
}

// conta o numero de caracteres na str
// e estes têm que ser os numeros entre 1 e o valor da matriz
// durante o while, verifica se os carateres enviados estao entre 1
// e o valor da matriz, senao devolve um 0
int	lcount(char *str, int *matriz)
{
	int		i;
	int		len_str;
	char	lstr;

	i = 0;
	while (str[i] != '\0')
		i += 1;
	len_str = (((i + 1) / 2) / 4);
	if (!(len_str >= 4 && len_str <= 9))
		return (0);
	*matriz = len_str;
	lstr = len_str + '0';
	i = 0;
	while (str[i] != '\0')
	{
		if ((((i % 2) == 1) && (str[i] != ' '))
			|| (((i % 2) == 0) && (!(str[i] >= '1'
						&& str[i] <= lstr))))
			return (0);
		i += 1;
	}
	return (i);
}

// Aloca os valores enviados em argv numa array
int	*allocate_numbers(char *str, int matriz)
{
	int		x;
	int		z;
	int		*argumento;

	x = 0;
	z = 0;
	argumento = (int *)malloc((matriz * matriz) * 4);
	while (str[x])
	{
		if (str[x] == ' ')
			x += 1;
		argumento[z] = str[x] - '0';
		z += 1;
		x += 1;
	}
	return (argumento);
}

// Um int ocupa 4 bytes. Para um array duplo, multiplica matriz por 8
int	**criar_grelha(int matriz)
{
	int	c1;
	int	c2;
	int	**grelha;

	grelha = (int **)malloc(matriz * 8);
	c1 = 0;
	while (c1 < matriz)
	{
		grelha[c1] = (int *)malloc(matriz * 4);
		c2 = 0;
		while (c2 < matriz)
		{
			grelha[c1][c2] = 0;
			c2++;
		}
		c1++;
	}
	return (grelha);
}

// devolve erro caso o n de argumentos seja diferente de matriz
// multiplicado por 4 (laterais e topos) que por sua vez multiplica
// por 2 (digitos e espacos) e subtrai 1 (ultimo espaco)
int	main(int argc, char **argv)
{
	int	nchar;
	int	**grelha;
	int	matriz;
	int	*argumento;
	int	resultado;

	matriz = 0;
	if (argc == 2)
	{
		nchar = lcount(&argv[1][0], &matriz);
		if (nchar != ((matriz * 8) - 1))
			return (fterro(0, NULL, 0));
		grelha = criar_grelha(matriz);
		argumento = allocate_numbers(argv[1], matriz);
		resultado = pesquisa(argumento, 0, grelha, matriz);
		if (resultado == 1)
			return (fterro(1, grelha, matriz));
		else
			return (fterro(0, NULL, 0));
		write (1, "Here is were we are going to print the exercise!\n", 50);
	}
	else
		return (fterro(0, NULL, 0));
}
