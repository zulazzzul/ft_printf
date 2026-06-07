/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_hexadecimal.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nd-abreu <nd-abreu@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/06 18:54:32 by nd-abreu          #+#    #+#             */
/*   Updated: 2026/06/06 19:16:29 by nd-abreu         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	convert_hexadecimal(unsigned unt n, int is_lowercase)
{
	int	count;

	count = 0;
	if (n >= 16)
		count += convert_hexadecimal(
