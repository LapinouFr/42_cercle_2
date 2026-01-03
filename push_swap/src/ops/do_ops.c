/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_ops.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 01:01:37 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_bool	do_ops(t_stks *stacks, char *ops)
{
	t_opc	opcode;
	int		oplen;

	while (*ops)
	{
		oplen = 0;
		while (ops[oplen] != ' ' && ops[oplen] != '\0')
			oplen++;
		opcode = get_opcode(ops, oplen);
		do_op(opcode, stacks);
		ops = ops + oplen;
		while (*ops == ' ')
			ops++;
	}
	return (TRUE);
}
