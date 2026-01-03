/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_op.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 20:25:05 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_rcode	do_op(t_opc opcode, t_stks *stacks)
{
	t_opfct	apply_op;
	t_rcode	rcode;
	t_op	*node_op;

	apply_op = get_opfunction(opcode);
	if (!apply_op)
		return (NULL_ERROR);
	if (apply_op(stacks) == NOP)
		return (NOTHING_TO_DO);
	rcode = create_operation(&node_op, opcode);
	if (rcode)
		return (rcode);
	rcode = push_back_opnode(&stacks->ops, node_op);
	if (rcode)
		return (rcode);
	return (SUCCESS);
}
