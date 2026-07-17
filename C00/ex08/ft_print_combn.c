#include <unistd.h>

static void	ft_comb(char *d, int pos, int n)
{
	char	c;

	if (pos == n)
	{
		write(1, d, n);
		if (d[0] != '9' - n + 1)
			write(1, ", ", 2);
		return ;
	}
	if (pos == 0)
		c = '0';
	else
		c = d[pos - 1] + 1;
	while (c <= '9')
	{
		d[pos] = c;
		ft_comb(d, pos + 1, n);
		c++;
	}
}

void	ft_print_combn(int n)
{
	char	d[9];

	if (n > 0 && n < 10)
		ft_comb(d, 0, n);
}
