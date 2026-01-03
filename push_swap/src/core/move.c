/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 12:40:43 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_rcode	move_head_b_to_a(t_stks *stacks, t_opc method)
{
	t_num	*closest;

	if (!stacks)
		return (NULL_ERROR);
	if (method != RA && method != RRA)
		return (ARG_ERROR);
	closest = get_closest_lower_index(STACK_A, stacks->b.head);
	while (stacks->a.tail != closest)
	{
		do_op(method, stacks);
	}
	return (do_op(PA, stacks));
}

t_bool	move_node_to_edge(t_stks *stacks, t_cost *best)
{
	if (!stacks || !best->n_a)
		return (FALSE);
	if (best->reach == R_BOTTOM)
		move_node_to_bottom(stacks, best->n_a, best->dir_a);
	else if (best->reach == R_TOP)
		move_node_to_top(stacks, best->n_a, best->dir_a);
	return (FALSE);
}

t_bool	opportunistic_move(t_stks *stacks, t_cost *best)
{
	if (stacks->b.head && stacks->a.head && stacks->b.head != best->n_b)
	{
		if (stacks->b.head->index < stacks->a.head->index)
		{
			if (stacks->b.head->index > stacks->a.tail->index)
			{
				do_op(PA, stacks);
				return (TRUE);
			}
		}
	}
	return (FALSE);
}
