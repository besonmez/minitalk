/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: beysonme <beyzasonmez565@gmail.com>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 08:53:37 by beysonme          #+#    #+#             */
/*   Updated: 2025/03/15 23:28:41 by beysonme         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

volatile sig_atomic_t	g_flag = 0;

void	sig_control(int sig)
{
	if (sig == SIGUSR1)
		g_flag = 1;
}

int	ft_atoi(const char *str)
{
	int	i;
	int	tmp;

	i = 0;
	tmp = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	while (str[i] >= 48 && str[i] <= 57)
	{
		tmp = (tmp * 10) + (str[i] - 48);
		i++;
	}
	if ((tmp) > 2147483647)
		return (0);
	else
		return (tmp);
}

void	signal_process(int pid, char c)
{
	int	bit;

	bit = 0;
	while (bit < 8)
	{
		if (c & (1 << bit))
			kill(pid, SIGUSR1);
		else
			kill(pid, SIGUSR2);
		while (!g_flag)
			pause();
		g_flag = 0;
		bit++;
	}
}

int	main(int argc, char **argv)
{
	int		pid;
	char	*mess;

	if (argc != 3)
	{
		ft_printf("Error: wrong format.\nTry: ./client <PID> <message>\n");
		return (1);
	}
	pid = ft_atoi(argv[1]);
	if (kill(pid, 0) == -1 || pid <= 0)
	{
		ft_printf("Error: invalid PID.\n");
		return (1);
	}
	signal(SIGUSR1, sig_control);
	mess = argv[2];
	while (*mess)
		signal_process(pid, *mess++);
	signal_process(pid, '\0');
	return (0);
}
