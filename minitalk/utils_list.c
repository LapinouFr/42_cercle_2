/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_list.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 00:09:47 by smaitre           #+#    #+#             */
/*   Updated: 2025/03/19 13:43:38 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minitalk.h"

static void	ft_memset(void *s, int c, size_t n)
{
	unsigned char	*ptr;

	ptr = (unsigned char *)s;
	while (n--)
		*ptr++ = (unsigned char)c;
}

void	free_data(t_data *data)
{
	t_data	*tmp;

	while (data)
	{
		tmp = data;
		data = data->next;
		free(tmp);
	}
}

void	data_new(t_char *g_ch)
{
	t_data	*new;

	new = malloc(sizeof(t_data));
	if (!new)
		return ;
	ft_memset(new->s, 0, BUFF_SIZE);
	new->next = NULL;
	if (g_ch->tail != NULL)
		g_ch->tail->next = new;
	else
		g_ch->head = new;
	g_ch->tail = new;
}
