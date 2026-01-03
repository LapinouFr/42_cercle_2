/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   closest.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/29 01:48:12 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_num	*get_closest_lower_index(t_stname stack_name, t_num *node)
{
	if (!node)
		return (NULL);
	node = node->prev_index;
	while (node)
	{
		if (node->ref->stack_name == stack_name)
			return (node);
		node = node->prev_index;
	}
	return (NULL);
}

t_num	*get_closest_higher_index(t_stname stack_name, t_num *node)
{
	if (!node)
		return (NULL);
	node = node->next_index;
	while (node)
	{
		if (node->ref->stack_name == stack_name)
			return (node);
		node = node->next_index;
	}
	return (NULL);
}

t_num	*get_closest_in_a(t_reach *reach, t_num *node)
{
	t_num	*closest;

	closest = get_closest_lower_index(STACK_A, node);
	if (closest)
	{
		*reach = R_BOTTOM;
		return (closest);
	}
	closest = get_closest_higher_index(STACK_A, node);
	*reach = R_TOP;
	return (closest);
}
