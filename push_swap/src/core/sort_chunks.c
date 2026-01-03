/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_chunks.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 19:52:35 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/15 00:37:46 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	final_a(t_stks *stacks)
{
	t_dist	dists;
	t_num	*min;

	min = get_min_indexed(stacks->a.head);
	dists = get_distances(min);
	move_node_to_top(stacks, min, dists.top + 1 > dists.bottom);
}

static void	final_sort_chunks(t_stks *stacks)
{
	t_cost	best;
	int		chunk;

	chunk = stacks->params.nb_chunks;
	while (chunk >= 0)
	{
		while (get_bestof(stacks, chunk, &best) == SUCCESS)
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
		chunk--;
	}
}

static void	push_chunks(t_stks *stks, int *chunk)
{
	while (*chunk < stks->params.nb_chunks)
	{
		while (stks->a.head && stks->a.head->value < *chunk)
		{
			if (*chunk == stks->a.head->chunk && is_end_ordered(stks))
				return ;
			stks->a.head->value = *chunk;
			if (stks->a.head && stks->a.head->chunk == *chunk)
			{
				if (stks->a.head->extra)
				{
					do_op(PB, stks);
					do_op(RB, stks);
				}
				else
				{
					stks->a.head->extra = 1;
					do_op(PB, stks);
				}
			}
			else
				do_op(RA, stks);
		}
		(*chunk)++;
	}
}

static void	chunkize(t_stks *stks, int *chunk)
{
	int		lims[2];
	int		sz;
	t_num	*node;
	t_pt	get_pt;

	sz = stks->a.sz;
	get_pt = stks->params.get_point;
	while (*chunk < stks->params.nb_chunks)
	{
		node = stks->a.head;
		lims[0] = get_pt(0, sz - 3, *chunk, stks->params.nb_chunks);
		lims[1] = get_pt(0, sz - 3, *chunk + 1, stks->params.nb_chunks);
		while (node)
		{
			if (node->index > lims[0] && node->index <= lims[1])
			{
				node->chunk = *chunk;
				if (node->index < (lims[0] + lims[1]) / 2)
					node->extra = 1;
			}
			node = node->next;
		}
		(*chunk)++;
	}
}

void	sort_chunked(t_stks *stacks)
{
	int		nbchunks;
	t_num	*node;

	nbchunks = 0;
	node = stacks->a.head;
	while (node)
	{
		node->extra = 0;
		node->value = -1;
		node = node->next;
	}
	chunkize(stacks, &nbchunks);
	nbchunks = 0;
	push_chunks(stacks, &nbchunks);
	sort_3(stacks);
	final_sort_chunks(stacks);
	final_a(stacks);
	post_fix_ops(&stacks->ops);
}
