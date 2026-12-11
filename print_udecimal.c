/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_udecimal.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/12 10:04:57 by obouchou          #+#    #+#             */
/*   Updated: 2024/11/21 16:51:10 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

size_t	ucount(unsigned long nb)
{
	size_t	len;

	len = 0;
	if (nb == 0)
		return (1);
	while (nb > 0)
	{
		nb /= 10;
		len++;
	}
	return (len);
}

char	*ft_uitoa(unsigned int n)
{
	unsigned long	nb;
	size_t			len;
	char			*ptr;

	nb = n;
	len = count(nb);
	ptr = (char *)malloc(len + 1);
	if (!ptr)
		return (NULL);
	ptr[len--] = '\0';
	if (nb == 0)
		ptr[0] = '0';
	while (nb > 0)
	{
		ptr[len] = nb % 10 + '0';
		nb /= 10;
		len--;
	}
	return (ptr);
}

int	ft_uputnbr(unsigned int nb)
{
	int		n;
	char	*s;

	s = ft_uitoa(nb);
	n = ft_putstr(s);
	free(s);
	return (n);
}
