/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/19 11:25:53 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static t_bool	swap(t_stk *stk)
{
	t_num	*n1;
	t_num	*n2;

	if (!stk)
		return (FALSE);
	if (stk->sz < 2)
		return (FALSE);
	n1 = pop_node(stk);
	n2 = pop_node(stk);
	push_node(stk, n1);
	push_node(stk, n2);
	return (TRUE);
}

t_opc	op_sa(t_stks *stacks)
{
	if (swap(&stacks->a))
		return (RRA);
	else
		return (NOP);
}

t_opc	op_sb(t_stks *stacks)
{
	if (swap(&stacks->b))
		return (RRB);
	else
		return (NOP);
}

t_opc	op_ss(t_stks *stacks)
{
	t_bool	s1;
	t_bool	s2;

	s1 = swap(&stacks->a);
	s2 = swap(&stacks->b);
	if (s1 && s2)
		return (SS);
	else if (s1 && !s2)
		return (SA);
	else if (!s1 && s2)
		return (SB);
	else
		return (NOP);
}
