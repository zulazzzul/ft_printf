/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_char.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/06 17:44:27 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/06/06 19:54:24 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	convert_char(va_list *arg_list_ptr)
{
	unsigned char	c;

	c = va_arg(*arg_list_ptr, int);
	ft_putchar_fd(c, STDOUT_FILENO);
	return ((int) sizeof(unsigned char));
}
