#include <unistd.h>

static int	ft_safe(int *q, int col, int row)
{
	int	prev;

	prev = 0;
	while (prev < col)
	{
		if (q[prev] == row
			|| q[prev] - row == prev - col
			|| q[prev] - row == col - prev)
			return (0);
		prev++;
	}
	return (1);
}

static int	ft_print(int *q)
{
	char	out[11];
	int		i;

	i = 0;
	while (i < 10)
	{
		out[i] = q[i] + '0';
		i++;
	}
	out[10] = '\n';
	write(1, out, 11);
	return (1);
}

static int	ft_place(int *q, int col)
{
	int	row;
	int	count;

	if (col == 10)
		return (ft_print(q));
	count = 0;
	row = 0;
	while (row < 10)
	{
		if (ft_safe(q, col, row))
		{
			q[col] = row;
			count += ft_place(q, col + 1);
		}
		row++;
	}
	return (count);
}

int	ft_ten_queens_puzzle(void)
{
	int	q[10];

	return (ft_place(q, 0));
}
