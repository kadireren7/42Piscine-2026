int	ft_base_len(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-' || base[i] <= 32)
			return (0);
		j = i + 1;
		while (base[j])
			if (base[i] == base[j++])
				return (0);
		i++;
	}
	if (i < 2)
		return (0);
	return (i);
}

static int	ft_digit(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i] && base[i] != c)
		i++;
	if (!base[i])
		return (-1);
	return (i);
}

int	ft_atoi_base(char *str, char *base)
{
	unsigned int	n;
	int				sign;
	int				digit;

	while ((*str >= 9 && *str <= 13) || *str == ' ')
		str++;
	sign = 1;
	while (*str == '+' || *str == '-')
		if (*str++ == '-')
			sign = -sign;
	n = 0;
	digit = ft_digit(*str, base);
	while (digit >= 0)
	{
		n = n * ft_base_len(base) + digit;
		digit = ft_digit(*++str, base);
	}
	if (sign < 0)
		return (-n);
	return (n);
}
