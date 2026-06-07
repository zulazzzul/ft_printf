/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_string.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/06 17:52:18 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/06/07 01:19:15 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	convert_string(va_list *arg_list_ptr)
{
	char	*string;
	int		len;

	string = va_arg(*arg_list_ptr, char *);
	if(!string)
	{
		write(1, "(null)", 6);
		return (6);
	}
	len = (int) ft_strlen(string);
	ft_putstr_fd(string, 1);
	return (len);
}
