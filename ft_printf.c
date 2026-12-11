/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 22:21:21 by obouchou          #+#    #+#             */
/*   Updated: 2025/06/18 11:18:04 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putchar(char c)
{
	return (write(1, &c, 1));
}

int	ft_putstr(char *s)
{
	int	i;

	i = 0;
	if (!s)
	{
		return (write(1, "(null)", 6));
	}
	while (s[i])
	{
		write(1, &s[i], 1);
		i++;
	}
	return (i);
}

int	print_max(va_list ptr, const char c)
{
	int	count;

	count = 0;
	if (c == 'c')
		count = ft_putchar(va_arg(ptr, int));
	else if (c == 's')
		count = ft_putstr(va_arg(ptr, char *));
	else if (c == 'd' || c == 'i')
		count = ft_putnbr(va_arg(ptr, int));
	else if (c == 'u')
		count = ft_uputnbr(va_arg(ptr, unsigned int));
	else if (c == 'x' || c == 'X')
		count = print_hexa(va_arg(ptr, unsigned int), c);
	else if (c == 'p')
		count = print_ptr(va_arg(ptr, unsigned long));
	else if (c == '%')
		count = ft_putchar('%');
	else if (c == '\0')
	{
		ft_putchar('\0');
		return (-1);
	}
	return (count);
}

int	ft_printf(const char *s, ...)
{
	int		i;
	int		count;
	va_list	ptr;

	if (!s || write(1, 0, 0) == -1)
		return (-1);
	va_start(ptr, s);
	i = 0;
	count = 0;
	while (s[i])
	{
		if (s[i] == '%')
		{
			count += print_max(ptr, s[i + 1]);
			if (count == -1)
				break ;
			i++;
		}
		else
			count += ft_putchar(s[i]);
		i++;
	}
	va_end(ptr);
	return (count);
}
