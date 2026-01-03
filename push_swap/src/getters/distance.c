/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   distance.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/29 00:03:31 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static int	get_top_distance(t_num *node)
{
	int		dist;

	if (!node)
		return (-1);
	dist = 0;
	while (node->prev)
	{
		node = node->prev;
		dist++;
	}
	return (dist);
}

static int	get_bottom_distance(t_num *node)
{
	int		dist;

	if (!node)
		return (-1);
	dist = 0;
	while (node->next)
	{
		node = node->next;
		dist++;
	}
	return (dist);
}

t_dist	get_distances(t_num *node)
{
	t_dist	distances;

	distances.top = -1;
	distances.bottom = -1;
	if (!node)
		return (distances);
	distances.top = get_top_distance(node);
	distances.bottom = get_bottom_distance(node);
	return (distances);
}
