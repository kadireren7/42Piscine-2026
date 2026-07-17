#include <unistd.h>

int	main(int argc, char **argv)
{
	char	*s;

	argc--;
	while (argc > 0)
	{
		s = argv[argc];
		while (*s != '\0')
			write(1, s++, 1);
		write(1, "\n", 1);
		argc--;
	}
	return (0);
}
