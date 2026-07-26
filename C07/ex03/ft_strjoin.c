/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 12:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/07/26 23:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	ft_strlen(char *str)
{
	int	len;

	len = 0;
	while (str[len])
		len++;
	return (len);
}

static int	ft_total_len(int size, char **strs, char *sep)
{
	int		len;
	int		i;

	len = (size - 1) * ft_strlen(sep);
	i = -1;
	while (++i < size)
		len += ft_strlen(strs[i]);
	return (len);
}

static void	ft_join(char *out, int size, char **strs, char *sep)
{
	int	i;
	int	j;
	int	pos;

	pos = 0;
	i = -1;
	while (++i < size)
	{
		j = -1;
		while (strs[i][++j])
			out[pos++] = strs[i][j];
		j = -1;
		while (i + 1 < size && sep[++j])
			out[pos++] = sep[j];
	}
	out[pos] = '\0';
}

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*out;
	int		len;

	if (size <= 0)
	{
		out = malloc(1);
		if (out)
			out[0] = '\0';
		return (out);
	}
	len = ft_total_len(size, strs, sep);
	out = malloc(len + 1);
	if (!out)
		return (0);
	ft_join(out, size, strs, sep);
	return (out);
}
