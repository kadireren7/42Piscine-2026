/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 12:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/07/26 23:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int	ft_base_len(char *base);
int	ft_atoi_base(char *str, char *base);

static int	ft_num_len(int n, int base_len)
{
	int	len;

	len = (n <= 0);
	while (n)
	{
		n /= base_len;
		len++;
	}
	return (len);
}

char	*ft_convert_base(char *nbr, char *base_from, char *base_to)
{
	char			*out;
	int				n;
	int				len;
	unsigned int	value;

	if (!ft_base_len(base_from) || !ft_base_len(base_to))
		return (0);
	n = ft_atoi_base(nbr, base_from);
	len = ft_num_len(n, ft_base_len(base_to));
	out = malloc(len + 1);
	if (!out)
		return (0);
	out[len] = '\0';
	value = n;
	if (n < 0)
	{
		out[0] = '-';
		value = -(unsigned int)n;
	}
	while (--len >= (n < 0))
	{
		out[len] = base_to[value % ft_base_len(base_to)];
		value /= ft_base_len(base_to);
	}
	return (out);
}
