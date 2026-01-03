/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   params.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/27 17:35:00 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/10 11:39:18 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_params	get_params(t_adj adjust, t_pt get_pt, int nb_chunks)
{
	t_params	params;

	ft_memset(&params, 0, sizeof(t_params));
	params.adjust = adjust;
	params.get_point = get_pt;
	params.nb_chunks = nb_chunks;
	return (params);
}
