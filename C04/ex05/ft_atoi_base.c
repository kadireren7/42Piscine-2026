static int	ft_digit(char c, char *base)
{
	int	i;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == c)
			return (i);
		i++;
	}
	return (-1);
}

static int	ft_valid(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i] != '\0')
	{
		if (base[i] == '+' || base[i] == '-'
			|| base[i] <= 32 || base[i] == 127)
			return (0);
		j = i + 1;
		while (base[j] != '\0')
			if (base[i] == base[j++])
				return (0);
		i++;
	}
	return (i >= 2);
}

static char	*ft_start(char *str, int *sign)
{
	while ((*str >= 9 && *str <= 13) || *str == ' ')
		str++;
	*sign = 1;
	while (*str == '+' || *str == '-')
	{
		if (*str == '-')
			*sign = -*sign;
		str++;
	}
	return (str);
}

int	ft_atoi_base(char *str, char *base)
{
	int				sign;
	int				c;
	int				blen;
	unsigned int	res;

	if (!ft_valid(base))
		return (0);
	blen = 0;
	while (base[blen] != '\0')
		blen++;
	str = ft_start(str, &sign);
	res = 0;
	c = ft_digit(*str, base);
	while (c >= 0)
	{
		res = res * blen + c;
		c = ft_digit(*++str, base);
	}
	if (sign < 0)
		return (-res);
	return (res);
}
