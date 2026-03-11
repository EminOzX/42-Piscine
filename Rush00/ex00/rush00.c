/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rush00.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: muhamoz <muhamoz@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/27 14:15:54 by muhamoz           #+#    #+#             */
/*   Updated: 2025/09/28 19:58:50 by muhamoz          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

void	ft_putchar(char c);

void	rules(int counter_col, int counter_row, int col, int row)
{
	if (counter_col == 1 && counter_row == 1)
		ft_putchar('o');
	else if (counter_col == col && counter_row == 1)
		ft_putchar('o');
	else if (counter_col == 1 && counter_row == row)
		ft_putchar('o');
	else if (counter_col == col && counter_row == row)
		ft_putchar('o');
	else if (counter_row == 1 || counter_row == row)
		ft_putchar('-');
	else if (counter_col == 1 || counter_col == col)
	{
		ft_putchar('|');
	}
	else
		ft_putchar(' ');
}

void	rush(int x, int y)
{
	int	row;
	int	col;
	int	counter_row;
	int	counter_col;

	row = y;
	col = x;
	counter_row = 1;
	while (counter_row <= row)
	{
		counter_col = 1;
		while (counter_col <= col)
		{
			rules(counter_col, counter_row, col, row);
			counter_col++;
		}
		ft_putchar('\n');
		counter_row++;
	}
}
