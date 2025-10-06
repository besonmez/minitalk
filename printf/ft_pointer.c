/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pointer.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beysonme <beyzasonmez565@gmail.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/27 16:02:00 by beysonme          #+#    #+#             */
/*   Updated: 2024/11/29 17:19:32 by beysonme         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_pointer(unsigned long ptr)
{
	int	i;

	i = 0;
	if (ptr == (unsigned long) NULL)
	{
		write (1, "(nil)", 5);
		return (5);
	}
	if (ptr >= 16)
		i += ft_pointer(ptr / 16);
	else
		i += ft_putstr("0x");
	if ((ptr % 16) < 10)
		i += ft_putchar((ptr % 16) + '0');
	else
		i += ft_putchar((ptr % 16) + 87);
	return (i);
}
