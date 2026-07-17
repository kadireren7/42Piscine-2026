#include <stdlib.h>

int	ft_base_len(char *base);
int	ft_atoi_base(char *str, char *base);

static int	ft_out_len(int n, int len)
{
	int	size;

	size = (n < 0);
	if (n == 0)
		return (1);
	while (n)
	{
		n /= len;
		size++;
	}
	return (size);
}

static void	ft_fill(char *out, int n, char *base, int size)
{
	unsigned int	nb;
	int				len;

	len = ft_base_len(base);
	nb = n;
	if (n < 0)
	{
		out[0] = '-';
		nb = -(unsigned int)n;
	}
	out[size] = '\0';
	while (size-- > (n < 0))
	{
		out[size] = base[nb % len];
		nb /= len;
	}
}

char	*ft_convert_base(char *nbr, char *from, char *to)
{
	char	*out;
	int		n;
	int		size;

	if (!ft_base_len(from) || !ft_base_len(to))
		return (0);
	n = ft_atoi_base(nbr, from);
	size = ft_out_len(n, ft_base_len(to));
	out = malloc(size + 1);
	if (!out)
		return (0);
	ft_fill(out, n, to, size);
	return (out);
}
