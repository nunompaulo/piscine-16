/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_sort_params.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: npaulo <npaulo@student.42porto.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/14 13:28:12 by npaulo            #+#    #+#             */
/*   Updated: 2026/02/14 18:33:22 by npaulo           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

int	ftstrcmp(char *s1, char *s2)
{
	int	p;

	p = 0;
	while ((s1[p] != '\0') && (s1[p] == s2[p]))
		p++;
	return ((unsigned char)s1[p] - (unsigned char)s2[p]);
}

void	ftswap(char **s1, char **s2)
{
	char	*t;

	t = *s1;
	*s1 = *s2;
	*s2 = t;
}

int	main(int argc, char **argv)
{
	int	i;
	int	p;

	if (argc > 1)
	{
		i = 0;
		while (++i < (argc))
		{
			p = i;
			while (++p < (argc))
				if (ftstrcmp(argv[i], argv[p]) > 0)
					ftswap(&argv[i], &argv[p]);
		}
		p = 1;
		while (p < argc)
		{
			i = -1;
			while (argv[p][++i] != '\0')
				write (1, &argv[p][i], 1);
			write (1, "\n", 1);
			p += 1;
		}
	}
}
