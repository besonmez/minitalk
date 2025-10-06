/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bghex.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beysonme <beyzasonmez565@gmail.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 12:49:44 by beysonme          #+#    #+#             */
/*   Updated: 2024/11/29 12:49:44 by beysonme         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_bghex(unsigned int x)
{
	int	i;

	i = 0;
	if (x >= 16)
		i += ft_bghex(x / 16);
	if ((x % 16) < 10)
		i += ft_putchar((x % 16) + '0');
	else
		i += ft_putchar((x % 16) + 55);
	return (i);
}
