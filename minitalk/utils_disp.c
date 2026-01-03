/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_disp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 00:59:46 by smaitre           #+#    #+#             */
/*   Updated: 2025/03/19 13:44:00 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

void	disp_end_transmission_send(int pid, t_send *g_send)
{
	ft_putstr_fd("\n========================================\n", 1);
	ft_putstr_fd("End of transmission to ", 1);
	ft_putnbr(pid);
	ft_putstr_fd("\nBytes sent: ", 1);
	ft_putnbr(g_send->bytes_count);
	ft_putstr_fd("\n========================================\n\n", 1);
}

void	disp_end_transmission_receive(siginfo_t *info, t_char *g_ch)
{
	int		i;
	t_data	*tmp;

	(void)info;
	tmp = g_ch->head;
	while (tmp)
	{
		i = 0;
		while (i < BUFF_SIZE)
		{
			ft_putchar_fd(tmp->s[i], 1);
			i++;
		}
		tmp = tmp->next;
	}
	ft_putstr_fd("\n\n========================================\n", 1);
	ft_putstr_fd("End of transmission from ", 1);
	ft_putnbr(info->si_pid);
	ft_putstr_fd("\nBytes received: ", 1);
	ft_putnbr(g_ch->bytes_count);
	ft_putstr_fd("\n========================================\n\n", 1);
}

void	disp_welcome(int pid)
{
	ft_putstr_fd("\n+======================================+\n\n", 1);
	ft_putstr_fd("      Welcome to Minitalk server\n", 1);
	ft_putstr_fd("           by 🐇 "BGREEN"Lapinou42"RST"\n\n", 1);
	ft_putstr_fd("          Server PID: "BTEAL, 1);
	ft_putnbr(pid);
	ft_putstr_fd("\n\n"RST"+======================================+\n\n", 1);
}

int	disp_noargs(void)
{
	ft_putstr_fd("Error: No arguments needed\n", 2);
	return (1);
}

int	disp_usage(void)
{
	ft_putstr_fd("Usage: ./server\n", 2);
	return (1);
}
