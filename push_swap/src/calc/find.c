/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/03 16:38:14 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_rcode	get_bestof(t_stks *stacks, int chunk, t_cost *best)
{
	t_num	*temp;
	int		found;
	int		max;

	found = 0;
	best->min_val = FLT_MAX;
	best->adjust = stacks->params.adjust;
	temp = get_max_indexed(stacks->b.head);
	best->cur_max = temp;
	max = stacks->a.sz + stacks->b.sz;
	while (temp && found < max / 6)
	{
		if (temp->ref->stack_name != STACK_A && temp->chunk >= chunk - 1)
		{
			found = found + 1;
			calc_costs_btoa(temp, best);
		}
		temp = temp->prev_index;
	}
	if (found)
		return (SUCCESS);
	else
		return (NOTHING_TO_DO);
}
