/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/26 12:56:10 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_opc	get_oopcode(t_opc opcode, t_stname stack_name)
{
	if (stack_name == STACK_A)
	{
		if (opcode == OP_FWD_ROT)
			return (RA);
		if (opcode == OP_BWD_ROT)
			return (RRA);
		if (opcode == OP_SW)
			return (SA);
		if (opcode == OP_PS)
			return (PA);
	}
	else if (stack_name == STACK_B)
	{
		if (opcode == OP_FWD_ROT)
			return (RB);
		if (opcode == OP_BWD_ROT)
			return (RRB);
		if (opcode == OP_SW)
			return (SB);
		if (opcode == OP_PS)
			return (PB);
	}
	return (OP_ERR);
}
