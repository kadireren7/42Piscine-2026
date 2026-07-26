/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_memory.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 12:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/07/26 23:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static void	ft_put_hex(unsigned long n, int size)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (size > 1)
		ft_put_hex(n / 16, size - 1);
	write(1, &hex[n % 16], 1);
}

static void	ft_put_chars(unsigned char *str, unsigned int size)
{
	unsigned int	i;
	char			c;

	i = 0;
	while (i < size)
	{
		c = str[i];
		if (c < 32 || c > 126)
			c = '.';
		write(1, &c, 1);
		i++;
	}
}

static void	ft_put_line(unsigned char *str, unsigned int size)
{
	unsigned int	i;

	ft_put_hex((unsigned long)str, 16);
	write(1, ": ", 2);
	i = 0;
	while (i < 16)
	{
		if (i < size)
			ft_put_hex(str[i], 2);
		else
			write(1, "  ", 2);
		if (i % 2)
			write(1, " ", 1);
		i++;
	}
	ft_put_chars(str, size);
	write(1, "\n", 1);
}

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned int	i;
	unsigned int	line_size;

	i = 0;
	while (i < size)
	{
		line_size = size - i;
		if (line_size > 16)
			line_size = 16;
		ft_put_line((unsigned char *)addr + i, line_size);
		i += 16;
	}
	return (addr);
}
