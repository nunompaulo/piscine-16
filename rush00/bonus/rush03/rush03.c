/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush03.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: edsalgad <edsalgad@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 19:33:46 by edsalgad          #+#    #+#             */
/*   Updated: 2026/01/31 19:34:22 by edsalgad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void		ft_putchar(char c);

static void	print_char(int x, int y, int col, int row)

{
	if (col == 1 && row == 1)
		ft_putchar('A');
	else if (col == x && row == 1)
		ft_putchar('C');
	else if (col == 1 && row == y)
		ft_putchar('A');
	else if (col == x && row == y)
		ft_putchar('C');
	else if (row == 1 || row == y)
		ft_putchar('B');
	else if (col == 1 || col == x)
		ft_putchar('B');
	else
		ft_putchar(' ');
}

void	rush(int x, int y)
{
	int	row;
	int	col;

	if (x <= 0 || y <= 0)
		return ;
	row = 1;
	while (row <= y)
	{
		col = 1;
		while (col <= x)
		{
			print_char(x, y, col, row);
			col++;
		}
		ft_putchar('\n');
		row++;
	}
}
