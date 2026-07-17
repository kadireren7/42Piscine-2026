#include <unistd.h>

void	ft_is_negative(int n)
{
	char	res;

	res = 'P';
	if (n < 0)
		res = 'N';
	write(1, &res, 1);
}
