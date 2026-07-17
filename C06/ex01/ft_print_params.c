#include <unistd.h>

int	main(int argc, char **argv)
{
	int	i;
	char	*s;

	i = 1;
	while (i < argc)
	{
		s = argv[i];
		while (*s != '\0')
			write(1, s++, 1);
		write(1, "\n", 1);
		i++;
	}
	return (0);
}
