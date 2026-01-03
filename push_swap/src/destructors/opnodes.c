/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   opnodes.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 17:21:15 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	*free_opnodes(t_ops *ops)
{
	t_op	*temp;
	t_op	*nodes;

	if (!ops)
		return (NULL);
	nodes = ops->head;
	while (nodes)
	{
		temp = nodes->next;
		free(nodes);
		nodes = temp;
	}
	return (NULL);
}
