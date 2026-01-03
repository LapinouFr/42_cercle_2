/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   atoi_ex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/19 19:19:04 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/20 20:43:17 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_rcode	atoi_ex(char **str, int *nbr)
{
	int		signe;
	long	nb;

	signe = 1;
	while (**str == ' ')
		(*str)++;
	if (ft_issign((int)(**str)))
	{
		if (**str == '-')
			signe = -signe;
		(*str)++;
	}
	nb = 0;
	while (ft_isdigit((int)**str))
	{
		nb = nb * 10 + ((int)(**str - '0'));
		if ((signe == 1 && nb > INT_MAX) || (signe == -1 && nb - 1 > INT_MAX))
			return (PARSE_ERROR);
		(*str)++;
	}
	*nbr = (int)(signe * nb);
	while (**str == ' ')
		(*str)++;
	return (SUCCESS);
}
