#include <stdlib.h>
#include "ft_stock_str.h"

static int	ft_len(char *s)
{
	int	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

static char	*ft_dup(char *s, int len)
{
	char	*out;
	int		i;

	out = malloc(len + 1);
	if (!out)
		return (0);
	i = 0;
	while (i < len)
	{
		out[i] = s[i];
		i++;
	}
	out[i] = '\0';
	return (out);
}

static t_stock_str	*ft_clear(t_stock_str *tab, int n)
{
	while (n--)
		free(tab[n].copy);
	free(tab);
	return (0);
}

struct s_stock_str	*ft_strs_to_tab(int ac, char **av)
{
	t_stock_str	*tab;
	int				i;

	tab = malloc(sizeof(t_stock_str) * (ac + 1));
	if (!tab)
		return (0);
	i = 0;
	while (i < ac)
	{
		tab[i].size = ft_len(av[i]);
		tab[i].str = av[i];
		tab[i].copy = ft_dup(av[i], tab[i].size);
		if (!tab[i].copy)
			return (ft_clear(tab, i));
		i++;
	}
	tab[i].str = 0;
	return (tab);
}
