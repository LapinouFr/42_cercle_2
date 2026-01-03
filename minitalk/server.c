/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 11:37:48 by smaitre           #+#    #+#             */
/*   Updated: 2025/03/19 04:36:27 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

static t_char	g_ch;

static void	ft_prepare(siginfo_t *info)
{
	if (g_ch.bit == 8)
	{
		g_ch.bytes_count++;
		if (g_ch.bytes_count > g_ch.nb_struct * BUFF_SIZE)
		{
			g_ch.nb_struct++;
			data_new(&g_ch);
		}
		g_ch.tail->s[(g_ch.bytes_count - 1) % BUFF_SIZE] = g_ch.c;
		if (g_ch.c == '\0')
		{
			disp_end_transmission_receive(info, &g_ch);
			g_ch.bytes_count = 0;
			g_ch.nb_struct = 0;
			g_ch.bit = 0;
			g_ch.c = 0;
			free_data(g_ch.head);
			g_ch.tail = NULL;
			g_ch.head = NULL;
		}
		g_ch.bit = 0;
		g_ch.c = 0;
	}
	kill(info->si_pid, SIGUSR1);
}

static void	sigusr1_handler(int sig, siginfo_t *info, void *ucontext)
{
	g_ch.c <<= 1;
	g_ch.c &= 0b11111110;
	g_ch.bit++;
	ft_prepare(info);
	(void)sig;
	(void)info;
	(void)ucontext;
}

static void	sigusr2_handler(int sig, siginfo_t *info, void *ucontext)
{
	g_ch.c <<= 1;
	g_ch.c |= 0b00000001;
	g_ch.bit++;
	ft_prepare(info);
	(void)sig;
	(void)info;
	(void)ucontext;
}

static void	launch_server(void)
{
	struct sigaction	sa1;
	struct sigaction	sa2;

	sa1.sa_sigaction = sigusr1_handler;
	sa1.sa_flags = SA_SIGINFO;
	sigemptyset(&sa1.sa_mask);
	sigaction(SIGUSR1, &sa1, NULL);
	sa2.sa_sigaction = sigusr2_handler;
	sa2.sa_flags = SA_SIGINFO;
	sigemptyset(&sa2.sa_mask);
	sigaction(SIGUSR2, &sa2, NULL);
	while (1)
	{
		pause();
	}
}

int	main(int ac, char **av)
{
	int		pid;

	(void)av;
	g_ch.bit = 0;
	g_ch.c = 0;
	g_ch.bytes_count = 0;
	g_ch.nb_struct = 0;
	g_ch.head = NULL;
	g_ch.tail = NULL;
	if (ac != 1)
		return (disp_noargs());
	pid = getpid();
	disp_welcome(pid);
	launch_server();
	free_data(g_ch.head);
	return (0);
}
