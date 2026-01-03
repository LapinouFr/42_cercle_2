/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_6.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 19:52:35 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	move_extrema(t_stks *stks, t_num *n1, t_num *n2, t_bool *wh)
{
	t_dist	dist_1;
	t_dist	dist_2;

	dist_1 = get_distances(n1);
	dist_2 = get_distances(n2);
	if (dist_1.top < dist_2.top)
	{
		if (dist_1.top < dist_2.bottom + 2)
			move_node_to_top(stks, n1, D_UP);
		else
		{
			*wh = TRUE;
			move_node_to_top(stks, n2, D_DOWN);
		}
	}
	else
	{
		if (dist_2.top < dist_1.bottom + 2)
		{
			*wh = TRUE;
			move_node_to_top(stks, n2, D_UP);
		}
		else
			move_node_to_top(stks, n1, D_DOWN);
	}
}

void	sort_6(t_stks *stacks)
{
	t_num	*node_1;
	t_num	*node_2;
	t_bool	wh;

	wh = FALSE;
	reset_stack(stacks->a.head);
	node_1 = get_min_indexed(stacks->a.head);
	node_2 = get_max_indexed(stacks->a.head);
	move_extrema(stacks, node_1, node_2, &wh);
	do_op(PB, stacks);
	sort_5_full(stacks);
	do_op(PA, stacks);
	if (wh)
		do_op(RA, stacks);
	post_fix_ops(&stacks->ops);
}
