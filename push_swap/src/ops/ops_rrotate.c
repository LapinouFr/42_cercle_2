/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rrotate.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/19 11:14:06 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static t_bool	rev_rotate(t_stk *stk)
{
	t_num	*popped_node;

	if (!stk)
		return (FALSE);
	if (stk->sz < 2)
		return (FALSE);
	popped_node = pop_back_node(stk);
	if (!popped_node)
		return (FALSE);
	if (!push_node(stk, popped_node))
		return (TRUE);
	return (FALSE);
}

t_opc	op_rra(t_stks *stacks)
{
	if (rev_rotate(&stacks->a))
		return (RRA);
	else
		return (NOP);
}

t_opc	op_rrb(t_stks *stacks)
{
	if (rev_rotate(&stacks->b))
		return (RRB);
	else
		return (NOP);
}

t_opc	op_rrr(t_stks *stacks)
{
	t_bool	r1;
	t_bool	r2;

	r1 = rev_rotate(&stacks->a);
	r2 = rev_rotate(&stacks->b);
	if (r1 && r2)
		return (RRR);
	else if (r1 && !r2)
		return (RRA);
	else if (!r1 && r2)
		return (RRB);
	else
		return (NOP);
}
