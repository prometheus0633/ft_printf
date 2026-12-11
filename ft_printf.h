/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: obouchou <obouchou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/11 22:22:12 by obouchou          #+#    #+#             */
/*   Updated: 2024/11/21 16:47:56 by obouchou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

//***********LIBRARIES***********
# include <stdarg.h>
# include <stdint.h>
# include <stdlib.h>
# include <unistd.h>

//***********FUNCTIONS***********

int		ft_printf(const char *s, ...);
int		print_max(va_list ptr, char c);
int		ft_putstr(char *s);
int		ft_putchar(char c);
int		ft_putnbr(int nb);
char	*ft_itoa(int n);
size_t	count(long nb);
int		print_hexa(unsigned int n, char c);
void	ft_convert_hexa(unsigned int n, char c);
int		len_hexa(unsigned int n);
int		print_ptr(unsigned long n);
void	ft_convert_ptr(unsigned long n);
int		len_ptr(unsigned long n);
int		ft_uputnbr(unsigned int nb);
char	*ft_uitoa(unsigned int n);
size_t	ucount(unsigned long nb);

#endif
