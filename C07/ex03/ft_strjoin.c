#include <stdlib.h>

static int	ft_len(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

static char	*ft_add(char *dst, char *src)
{
	while (*src)
		*dst++ = *src++;
	return (dst);
}

static int	ft_size(int size, char **strs, char *sep)
{
	int	i;
	int	len;

	len = 1;
	i = 0;
	while (i < size)
		len += ft_len(strs[i++]);
	if (size > 1)
		len += ft_len(sep) * (size - 1);
	return (len);
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*out;
	char	*p;
	int		i;

	out = malloc(ft_size(size, strs, sep));
	if (!out)
		return (0);
	p = out;
	i = 0;
	while (i < size)
	{
		p = ft_add(p, strs[i++]);
		if (i < size)
			p = ft_add(p, sep);
	}
	*p = '\0';
	return (out);
}
