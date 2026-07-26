/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_combn.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kaaltint@student.42istanbul.com.tr         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/26 12:00:00 by kaaltint          #+#    #+#             */
/*   Updated: 2026/07/26 23:00:00 by kaaltint         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

static void	ft_build(char *digits, int pos, int n)
{
	char	next;

	if (pos == n)
	{
		write(1, digits, n);
		if (digits[0] != '0' + 10 - n)
			write(1, ", ", 2);
		return ;
	}
	if (pos == 0)
		next = '0';
	else
		next = digits[pos - 1] + 1;
	while (next <= '9' - (n - pos - 1))
	{
		digits[pos] = next++;
		ft_build(digits, pos + 1, n);
	}
}

void	ft_print_combn(int n)
{
	char	digits[10];

	if (n > 0 && n < 10)
		ft_build(digits, 0, n);
}
