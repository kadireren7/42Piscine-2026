#include <unistd.h>

static int	ft_base_len(char *base)
{
	int	len;
	int	j;

	len = 0;
	while (base[len] != '\0')
	{
		if (base[len] == '+' || base[len] == '-'
			|| base[len] <= 32 || base[len] == 127)
			return (0);
		j = len + 1;
		while (base[j] != '\0')
		{
			if (base[len] == base[j])
				return (0);
			j++;
		}
		len++;
	}
	if (len < 2)
		return (0);
	return (len);
}

static void	ft_write_nbr(unsigned int nbr, char *base, int len)
{
	char	c;

	if (nbr >= (unsigned int)len)
		ft_write_nbr(nbr / len, base, len);
	c = base[nbr % len];
	write(1, &c, 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int			len;
	unsigned int	n;

	len = ft_base_len(base);
	if (len == 0)
		return ;
	if (nbr < 0)
	{
		write(1, "-", 1);
		n = -(unsigned int)nbr;
	}
	else
		n = nbr;
	ft_write_nbr(n, base, len);
}
