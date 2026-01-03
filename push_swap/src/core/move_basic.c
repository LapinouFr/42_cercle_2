/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move_basic.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 12:40:43 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_bool	move_node_to_top(t_stks *stacks, t_num *node, t_dir dir)
{
	if (!node)
		return (FALSE);
	if (node->ref->sz == 1)
		return (FALSE);
	while (node->ref->head != node)
	{
		if (dir == D_DOWN)
			do_op(get_oopcode(OP_BWD_ROT, node->ref->stack_name), stacks);
		else if (dir == D_UP)
			do_op(get_oopcode(OP_FWD_ROT, node->ref->stack_name), stacks);
		else
			return (FALSE);
	}
	return (FALSE);
}

t_bool	move_node_to_bottom(t_stks *stacks, t_num *node, t_dir dir)
{
	if (!node)
		return (FALSE);
	if (node->ref->sz == 1)
		return (FALSE);
	while (node->ref->tail != node)
	{
		if (dir == D_DOWN)
			do_op(get_oopcode(OP_BWD_ROT, node->ref->stack_name), stacks);
		else if (dir == D_UP)
			do_op(get_oopcode(OP_FWD_ROT, node->ref->stack_name), stacks);
		else
			return (FALSE);
	}
	return (FALSE);
}

t_bool	move_simple_edge(t_stks *stacks, t_num *node)
{
	t_dist	dists;
	t_bool	ret;

	dists = get_distances(node);
	ret = FALSE;
	if (dists.bottom + 1 < dists.top)
		ret = move_node_to_top(stacks, node, D_DOWN);
	else
		ret = move_node_to_top(stacks, node, D_UP);
	return (ret);
}
