/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_non_printable.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 12:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/07/26 23:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putstr_non_printable(char *str)
{
	char	*hex;
	char	out[3];

	hex = "0123456789abcdef";
	while (*str)
	{
		if ((unsigned char)*str < 32 || (unsigned char)*str > 126)
		{
			out[0] = '\\';
			out[1] = hex[(unsigned char)*str / 16];
			out[2] = hex[(unsigned char)*str % 16];
			write(1, out, 3);
		}
		else
			write(1, str, 1);
		str++;
	}
}
