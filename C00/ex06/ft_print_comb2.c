#include <unistd.h>

static void	ft_pair(int n)
{
	char	d[2];

	d[0] = n / 10 + '0';
	d[1] = n % 10 + '0';
	write(1, d, 2);
}

void	ft_print_comb2(void)
{
	int	x;
	int	y;

	x = 0;
	while (x <= 98)
	{
		y = x + 1;
		while (y <= 99)
		{
			ft_pair(x);
			write(1, " ", 1);
			ft_pair(y);
			if (x != 98)
				write(1, ", ", 2);
			y++;
		}
		x++;
	}
}
