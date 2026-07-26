/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ten_queens_puzzle.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 12:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/07/26 23:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static int	ft_safe(int *board, int col, int row)
{
	int	i;
	int	diff;

	i = 0;
	while (i < col)
	{
		diff = board[i] - row;
		if (diff < 0)
			diff = -diff;
		if (board[i] == row || diff == col - i)
			return (0);
		i++;
	}
	return (1);
}

static int	ft_solve(int *board, int col)
{
	char	line[11];
	int		row;
	int		count;

	if (col == 10)
	{
		row = -1;
		while (++row < 10)
			line[row] = board[row] + '0';
		line[10] = '\n';
		write(1, line, 11);
		return (1);
	}
	count = 0;
	row = -1;
	while (++row < 10)
	{
		if (ft_safe(board, col, row))
		{
			board[col] = row;
			count += ft_solve(board, col + 1);
		}
	}
	return (count);
}

int	ft_ten_queens_puzzle(void)
{
	int	board[10];

	return (ft_solve(board, 0));
}
