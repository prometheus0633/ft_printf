/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 12:08:55 by obouchou          #+#    #+#             */
/*   Updated: 2024/11/22 17:05:15 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	len_ptr(unsigned long n)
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

void	ft_convert_ptr(unsigned long n)
{
	if (n >= 16)
	{
		ft_convert_ptr(n / 16);
		ft_convert_ptr(n % 16);
	}
	else
	{
		if (n <= 9)
			ft_putchar(n + '0');
		else
		{
			ft_putchar(n - 10 + 'a');
		}
	}
}

int	print_ptr(unsigned long n)
{
	int	count;

	count = 0;
	if (n == 0)
	{
		count = write(1, "(nil)", 5);
		return (count);
	}
	count += write(1, "0x", 2);
	ft_convert_ptr(n);
	count += len_ptr(n);
	return (count);
}
