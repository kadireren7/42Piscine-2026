static int	ft_alnum(char c)
{
	return ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')
		|| (c >= '0' && c <= '9'));
}

char	*ft_strcapitalize(char *str)
{
	int	i;
	int	word;

	i = 0;
	word = 1;
	while (str[i] != '\0')
	{
		if (str[i] >= 'A' && str[i] <= 'Z' && !word)
			str[i] += 'a' - 'A';
		else if (str[i] >= 'a' && str[i] <= 'z' && word)
			str[i] -= 'a' - 'A';
		word = !ft_alnum(str[i]);
		i++;
	}
	return (str);
}
