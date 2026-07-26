/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 12:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/07/26 23:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_base_len(char *base)
{
	int	i;
	int	j;

	i = 0;
	while (base[i])
	{
		if (base[i] == '+' || base[i] == '-' || base[i] <= 32)
			return (0);
		j = 0;
		while (j < i)
			if (base[j++] == base[i])
				return (0);
		i++;
	}
	if (i < 2)
		return (0);
	return (i);
}

static int	ft_index(char c, char *base)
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
	int	sign;
	int	value;
	int	len;

	len = ft_base_len(base);
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	sign = 1;
	while (*str == '+' || *str == '-')
		if (*str++ == '-')
			sign = -sign;
	value = 0;
	while (ft_index(*str, base) >= 0)
		value = value * len + ft_index(*str++, base);
	return (value * sign);
}
