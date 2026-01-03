/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/19 10:56:20 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static t_bool	rotate(t_stk *stk)
{
	t_num	*popped_node;

	if (!stk)
		return (FALSE);
	if (stk->sz < 2)
		return (FALSE);
	popped_node = pop_node(stk);
	if (!popped_node)
		return (FALSE);
	if (!push_back_node(stk, popped_node))
		return (TRUE);
	return (FALSE);
}

t_opc	op_ra(t_stks *stacks)
{
	if (rotate(&(stacks->a)))
		return (RA);
	else
		return (NOP);
}

t_opc	op_rb(t_stks *stacks)
{
	if (rotate(&(stacks->b)))
		return (RB);
	else
		return (NOP);
}

t_opc	op_rr(t_stks *stacks)
{
	t_bool	r1;
	t_bool	r2;

	r1 = rotate(&stacks->a);
	r2 = rotate(&stacks->b);
	if (r1 && r2)
		return (RR);
	else if (r1 && !r2)
		return (RA);
	else if (!r1 && r2)
		return (RB);
	else
		return (NOP);
}
