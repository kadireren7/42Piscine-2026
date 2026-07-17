#include <stdlib.h>

static int	ft_sep(char c, char *set)
{
	while (*set)
		if (c == *set++)
			return (1);
	return (0);
}

static int	ft_words(char *s, char *set)
{
	int	n;

	n = 0;
	while (*s)
	{
		while (*s && ft_sep(*s, set))
			s++;
		if (*s)
			n++;
		while (*s && !ft_sep(*s, set))
			s++;
	}
	return (n);
}

static char	*ft_word(char *s, int len)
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

static char	**ft_free(char **tab, int n)
{
	while (n--)
		free(tab[n]);
	free(tab);
	return (0);
}

char	**ft_split(char *str, char *set)
{
	char	**tab;
	int		i;
	int		len;

	tab = malloc(sizeof(char *) * (ft_words(str, set) + 1));
	if (!tab)
		return (0);
	i = 0;
	while (*str)
	{
		while (*str && ft_sep(*str, set))
			str++;
		len = 0;
		while (str[len] && !ft_sep(str[len], set))
			len++;
		if (len && !(tab[i] = ft_word(str, len)))
			return (ft_free(tab, i));
		if (len)
			i++;
		str += len;
	}
	tab[i] = 0;
	return (tab);
}
