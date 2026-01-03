/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 20:34:40 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_opc	op_pa(t_stks *stacks)
{
	t_num	*popped_node;

	popped_node = pop_node(&(stacks->b));
	if (!popped_node)
	{
		return (NOP);
	}
	popped_node->ref = NULL;
	if (!push_node(&(stacks->a), popped_node))
	{
		popped_node->ref = &stacks->a;
		return (PA);
	}
	else
	{
		return (NOP);
	}
}

t_opc	op_pb(t_stks *stacks)
{
	t_num	*popped_node;

	popped_node = pop_node(&(stacks->a));
	if (!popped_node)
	{
		return (NOP);
	}
	popped_node->ref = NULL;
	if (!push_node(&(stacks->b), popped_node))
	{
		popped_node->ref = &stacks->b;
		return (PB);
	}
	else
	{
		return (NOP);
	}
}
