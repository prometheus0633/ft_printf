/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_hexa.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 10:51:36 by obouchou          #+#    #+#             */
/*   Updated: 2024/11/21 16:49:52 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	len_hexa(unsigned int n)
{
	int	len;

	len = 0;
	while (n != 0)
	{
		n /= 16;
		len++;
	}
	return (len);
}

void	ft_convert_hexa(unsigned int n, char c)
{
	if (n >= 16)
	{
		ft_convert_hexa(n / 16, c);
		ft_convert_hexa(n % 16, c);
	}
	else
	{
		if (n <= 9)
			ft_putchar(n + '0');
		else
		{
			if (c == 'x')
				ft_putchar(n - 10 + 'a');
			else if (c == 'X')
				ft_putchar(n - 10 + 'A');
		}
	}
}

int	print_hexa(unsigned int n, char c)
{
	int	len;

	len = 0;
	if (n == 0)
		return (write(1, "0", 1));
	else
	{
		ft_convert_hexa(n, c);
		len = len_hexa(n);
	}
	return (len);
}
