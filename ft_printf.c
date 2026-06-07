/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/27 23:49:53 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/06/06 21:13:46 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	parse_format(char specifier, va_list *arg_list_ptr)
{
	if (specifier == 'c')
		return (convert_char(arg_list_ptr));
	if (specifier == 's')
		return (convert_string(arg_list_ptr));
	if (specifier == 'p')
		return (convert_pointer(arg_list_ptr));
	if (specifier == 'd' || specifier == 'i')
		return (convert_integer(arg_list_ptr));
	if (specifier == 'u')
		return (convert_unsigned(arg_list_ptr));
	if (specifier == 'x' || specifier == 'X')
		return (convert_hexadecimal(arg_list_ptr, specifier));
	if (specifier == '%')
	{
		ft_putchar_fd('%', STDOUT_FILENO);
		return (1);
	}
	return (0);
}

// i -> indice
int	ft_printf(const char *format, ...)
{
	va_list	arg_list;
	int		bytes_printed;
	int		i;

	bytes_printed = 0;
	va_start(arg_list, format);
	i = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			i++;
			bytes_printed += parse_format(format[i], &arg_list);
		}
		else
		{
			bytes_printed += write(1, &format[i], 1);
		}
		i++;
	}
	va_end(arg_list);
	return (bytes_printed);
}

// ---------
// EXEMPLO 1
// ---------
// nome = "nini"
// num = 42;
// 
// ft_printf("Ola %s, bem vinda a %d\n", "nini", 42);
// indice ->  ...................... .i
//
// STDOUT:
// >> Ola nini, bem vinda a 42
// >> 
//
// bytes_printed -> 25
//
// ---------
// EXEMPLO 2
// ---------
// ft_printf("a nicole e bue %sela vai tirar %d%% no projeto\n", "inteligente\n", 100);
// 
// STDOUT:
// >> a nicole e bue inteligente
// >> ela vai tirar 100% no projeto
// >>
//
// bytes_printed -> 57
