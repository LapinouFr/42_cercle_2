/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 11:37:44 by smaitre           #+#    #+#             */
/*   Updated: 2025/03/19 04:36:14 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

static t_send	g_send;

static void	send_char(int pid, char c)
{
	int	i;

	i = 7;
	while (i >= 0)
	{
		while (g_send.state == 0)
			usleep(10);
		g_send.state = 0;
		if (c & (1 << i))
			kill(pid, SIGUSR2);
		else
			kill(pid, SIGUSR1);
		i--;
	}
	g_send.bytes_count++;
}

static void	sigusr1_handler(int sig, siginfo_t *info, void *ucontext)
{
	g_send.state = 1;
	(void)sig;
	(void)info;
	(void)ucontext;
}

static void	send_message(int pid, char *message)
{
	int	i;

	i = 0;
	while (message[i])
	{
		send_char(pid, message[i]);
		i++;
	}
	send_char(pid, '\0');
	disp_end_transmission_send(pid, &g_send);
}

int	main(int ac, char **av)
{
	int					pid;
	struct sigaction	sa1;

	g_send.state = 1;
	g_send.bytes_count = 0;
	if (ac != 3)
		return (disp_usage());
	sa1.sa_sigaction = sigusr1_handler;
	sa1.sa_flags = SA_SIGINFO;
	sigemptyset(&sa1.sa_mask);
	sigaction(SIGUSR1, &sa1, NULL);
	pid = ft_atoi(av[1]);
	send_message(pid, av[2]);
	return (0);
}
