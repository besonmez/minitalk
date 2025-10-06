/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beysonme <beyzasonmez565@gmail.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/11/29 15:15:56 by beysonme          #+#    #+#             */
/*   Updated: 2024/11/29 15:15:56 by beysonme         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>
# include <stdlib.h>

int	ft_printf(const char *str, ...);
int	ft_putstr(char *s);
int	ft_unnbr(unsigned long u);
int	ft_pointer(unsigned long ptr);
int	ft_smhex(unsigned int x);
int	ft_bghex(unsigned int x);
int	ft_putchar(char c);
int	ft_putnbr(int n);
#endif