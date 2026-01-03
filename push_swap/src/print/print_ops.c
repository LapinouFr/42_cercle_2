/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_ops.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 16:42:40 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:23:23 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	print_op(t_op *node)
{
	char	*s;

	if (node->opcode != NOP)
	{
		s = get_opname(node->opcode);
		while (*s)
		{
			write(1, s++, 1);
		}
		write(1, "\n", 1);
	}
}

void	print_opstack(t_ops *ops)
{
	t_op	*op;

	if (!ops || !ops->head)
		return ;
	op = ops->head;
	while (op)
	{
		print_op(op);
		op = op->next;
	}
}
