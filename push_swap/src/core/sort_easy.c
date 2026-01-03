/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_easy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 19:52:35 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/11 20:08:30 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	final_a(t_stks *stacks)
{
	t_dist	dists;
	t_num	*min;

	min = get_min_indexed(stacks->a.head);
	dists = get_distances(min);
	move_node_to_top(stacks, min, dists.top + 1 > dists.bottom);
}

void	push_b_to_a(t_stks *stacks)
{
	t_cost	best;

	while (get_bestof(stacks, 0, &best) == SUCCESS)
	{
		if (!opportunistic_move(stacks, &best))
		{
			if (best.min_val != FLT_MAX)
			{
				move_node_to_edge(stacks, &best);
				move_node_to_top(stacks, best.n_b, best.dir_b);
			}
			do_op(PA, stacks);
		}
	}
}

void	push_a_to_b(t_stks *stacks, int delta)
{
	t_num	*node;
	int		start;

	start = 0;
	if (stacks->params.nb_chunks == 0)
		delta = stacks->a.sz - 3;
	while (stacks->a.sz > 3)
	{
		node = stacks->a.head;
		if (node->index <= start + delta)
		{
			do_op(PB, stacks);
			if (node->index <= start)
				do_op(RB, stacks);
			start++;
		}
		else
			do_op(RA, stacks);
	}
}

void	sort_easy(t_stks *stacks)
{
	t_num	*node;

	node = stacks->a.head;
	while (node)
	{
		node->extra = 0;
		node->chunk = 0;
		node->value = -1;
		node = node->next;
	}
	push_a_to_b(stacks, stacks->params.nb_chunks);
	sort_3(stacks);
	push_b_to_a(stacks);
	final_a(stacks);
	post_fix_ops(&stacks->ops);
}
