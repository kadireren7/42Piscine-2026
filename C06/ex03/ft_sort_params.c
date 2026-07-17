#include <unistd.h>

static int	ft_strcmp(char *x, char *y)
{
	while (*x != '\0' && *x == *y)
	{
		x++;
		y++;
	}
	return ((unsigned char)*x - (unsigned char)*y);
}

static void	ft_line(char *s)
{
	while (*s != '\0')
		write(1, s++, 1);
	write(1, "\n", 1);
}

int	main(int argc, char **argv)
{
	int		i;
	char	*tmp;

	i = 2;
	while (i < argc)
	{
		if (ft_strcmp(argv[i - 1], argv[i]) > 0)
		{
			tmp = argv[i - 1];
			argv[i - 1] = argv[i];
			argv[i] = tmp;
			i = 1;
		}
		i++;
	}
	i = 1;
	while (i < argc)
		ft_line(argv[i++]);
	return (0);
}
