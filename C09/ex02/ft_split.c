/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 12:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/07/26 23:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	ft_sep(char c, char *charset)
{
	while (*charset)
		if (c == *charset++)
			return (1);
	return (0);
}

static int	ft_count(char *str, char *charset)
{
	int	count;

	count = 0;
	while (*str)
	{
		while (*str && ft_sep(*str, charset))
			str++;
		if (*str)
			count++;
		while (*str && !ft_sep(*str, charset))
			str++;
	}
	return (count);
}

static char	*ft_copy(char *str, int len)
{
	char	*word;
	int		i;

	word = malloc(len + 1);
	if (!word)
		return (0);
	i = -1;
	while (++i < len)
		word[i] = str[i];
	word[len] = '\0';
	return (word);
}

char	**ft_split(char *str, char *charset)
{
	char	**tab;
	int		i;
	int		len;

	tab = malloc(sizeof(char *) * (ft_count(str, charset) + 1));
	if (!tab)
		return (0);
	i = 0;
	while (*str)
	{
		while (*str && ft_sep(*str, charset))
			str++;
		len = 0;
		while (str[len] && !ft_sep(str[len], charset))
			len++;
		if (len)
			tab[i++] = ft_copy(str, len);
		str += len;
	}
	tab[i] = 0;
	return (tab);
}
