/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/14 16:13:22 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/21 01:35:54 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static t_rcode	get_arg_count(char *str, int *count)
{
	if (!str)
		return (1);
	while (*str)
	{
		while (*str == ' ')
			str++;
		if (*str && (!ft_issign(*str) && !ft_isdigit(*str)))
			return (PARSE_ERROR);
		if (!*str)
			return (SUCCESS);
		if (ft_issign(*str))
		{
			str++;
			if (!ft_isdigit(*str))
				return (PARSE_ERROR);
		}
		while (ft_isdigit(*str))
			str++;
		if (*str && *str != ' ')
			return (PARSE_ERROR);
		(*count)++;
	}
	return (SUCCESS);
}

t_rcode	get_valid_arg_count(int ac, char **av, int *count)
{
	int	i;

	*count = 0;
	i = 1;
	while (i < ac)
	{
		if (get_arg_count(av[i], count) != SUCCESS)
			return (ARG_ERROR);
		i++;
	}
	if (*count == 0)
		return (NOTHING_TO_DO);
	return (SUCCESS);
}
