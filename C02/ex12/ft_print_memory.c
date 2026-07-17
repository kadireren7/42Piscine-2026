#include <unistd.h>

static void	ft_addr(unsigned long addr)
{
	char	*base;
	char	d[16];
	int	i;

	base = "0123456789abcdef";
	i = 15;
	while (i >= 0)
	{
		d[i] = base[addr % 16];
		addr /= 16;
		i--;
	}
	write(1, d, 16);
}

static void	ft_hex_line(unsigned char *p, unsigned int len)
{
	char	*base;
	unsigned int	i;

	base = "0123456789abcdef";
	i = 0;
	while (i < 16)
	{
		if (i < len)
		{
			write(1, &base[p[i] / 16], 1);
			write(1, &base[p[i] % 16], 1);
		}
		else
			write(1, "  ", 2);
		if (i % 2 == 1)
			write(1, " ", 1);
		i++;
	}
}

static void	ft_text(unsigned char *p, unsigned int len)
{
	unsigned int	i;
	char			dot;

	dot = '.';
	i = 0;
	while (i < len)
	{
		if (p[i] >= 32 && p[i] <= 126)
			write(1, &p[i], 1);
		else
			write(1, &dot, 1);
		i++;
	}
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned int		i;
	unsigned int		len;
	unsigned char	*p;

	p = (unsigned char *)addr;
	i = 0;
	while (i < size)
	{
		len = size - i;
		if (len > 16)
			len = 16;
		ft_addr((unsigned long)(p + i));
		write(1, ": ", 2);
		ft_hex_line(p + i, len);
		ft_text(p + i, len);
		write(1, "\n", 1);
		i += 16;
	}
	return (addr);
}
