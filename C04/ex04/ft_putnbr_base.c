/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 12:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/07/26 23:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static int	ft_base_len(char *base)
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

static void	ft_write_base(unsigned int nb, char *base, int len)
{
	if (nb >= (unsigned int)len)
		ft_write_base(nb / len, base, len);
	write(1, &base[nb % len], 1);
}

void	ft_putnbr_base(int nbr, char *base)
{
	int				len;
	unsigned int	nb;

	len = ft_base_len(base);
	if (!len)
		return ;
	if (nbr < 0)
	{
		write(1, "-", 1);
		nb = -(unsigned int)nbr;
	}
	else
		nb = nbr;
	ft_write_base(nb, base, len);
}
