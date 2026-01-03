/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minitalk.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 11:38:06 by smaitre           #+#    #+#             */
/*   Updated: 2025/03/19 16:51:48 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MINITALK_H
# define MINITALK_H

# define _POSIX_C_SOURCE 200809L
# define _DEFAULT_SOURCE

# include <signal.h>
# include <unistd.h>
# include <stdlib.h>
# include <sys/time.h>

# define BBLUE "\033[0;34m\033[1m"
# define BTEAL "\033[0;36m\033[1m"
# define BGREEN "\033[0;32m\033[1m"
# define RST "\033[0m"

# define BUFF_SIZE 256

typedef struct s_data	t_data;
typedef struct s_char	t_char;
typedef struct s_send	t_send;

typedef struct s_data
{
	t_data			*next;
	char			s[BUFF_SIZE];
}	t_data;

typedef struct s_char
{
	t_data			*head;
	t_data			*tail;
	char			c;
	int				bit;
	int				bytes_count;
	int				nb_struct;
}	t_char;

typedef struct s_send
{
	int				state;
	int				bytes_count;
}	t_send;

void	ft_putnbr(int n);
void	ft_putstr_fd(char *s, int fd);
void	ft_putchar_fd(char c, int fd);
int		ft_atoi(char *s);
void	data_new(t_char *g_ch);
void	free_data(t_data *data);
void	disp_welcome(int pid);
void	disp_end_transmission_receive(siginfo_t *info, t_char *g_ch);
void	disp_end_transmission_send(int pid, t_send *g_send);
int		disp_noargs(void);
int		disp_usage(void);

#endif