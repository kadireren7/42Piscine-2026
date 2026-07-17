#include <unistd.h>

static void	ft_print_hex(unsigned char c)
{
	char	*base;

	base = "0123456789abcdef";
	write(1, "\\", 1);
	write(1, &base[c / 16], 1);
	write(1, &base[c % 16], 1);
}

void	ft_putstr_non_printable(char *str)
{
	while (*str != '\0')
	{
		if ((unsigned char)*str < 32 || (unsigned char)*str > 126)
			ft_print_hex((unsigned char)*str);
		else
			write(1, str, 1);
		str++;
	}
}
