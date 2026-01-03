/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   post_fix.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/29 23:58:56 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static t_op	*op_n_nodes(t_op *nodes, int nb, t_opc op)
{
	int	i;

	i = 0;
	while (nodes && i < nb)
	{
		nodes->opcode = op;
		nodes = nodes->next;
		i++;
	}
	return (nodes);
}

static t_op	*count_op(t_op *nodes, int *nb, t_opc op)
{
	*nb = 0;
	while (nodes && nodes->opcode == op)
	{
		(*nb)++;
		nodes = nodes->next;
	}
	return (nodes);
}

static int	fix_blocs(t_op **nodes, t_opc op1, t_opc op2, t_opc repl)
{
	t_op	*temp;
	int		nb_1;
	int		nb_2;

	temp = *nodes;
	temp = count_op(temp, &nb_1, op1);
	temp = count_op(temp, &nb_2, op2);
	if (nb_1 > 0 && nb_2 > 0)
	{
		if (nb_1 > nb_2)
		{
			*nodes = op_n_nodes(*nodes, nb_2, NOP);
			*nodes = op_n_nodes(*nodes, nb_2, repl);
			*nodes = op_n_nodes(*nodes, nb_1 - nb_2, op1);
			return (nb_2);
		}
		else
		{
			*nodes = op_n_nodes(*nodes, nb_1, NOP);
			*nodes = op_n_nodes(*nodes, nb_1, repl);
			*nodes = op_n_nodes(*nodes, nb_2 - nb_1, op2);
			return (nb_1);
		}
	}
	return (0);
}

static void	fix_list(t_ops *ops, t_opc op1, t_opc op2, t_opc repl)
{
	t_op	*nodes;

	nodes = ops->head;
	while (nodes)
	{
		ops->sz = ops->sz - fix_blocs(&nodes, op1, op2, repl);
		if (nodes)
			nodes = nodes->next;
	}
}

void	post_fix_ops(t_ops *ops)
{
	fix_list(ops, RA, RB, RR);
	fix_list(ops, RB, RA, RR);
	fix_list(ops, RRA, RRB, RRR);
	fix_list(ops, RRB, RRA, RRR);
	fix_list(ops, RA, RRA, NOP);
	fix_list(ops, RRA, RA, NOP);
	fix_list(ops, RB, RRB, NOP);
	fix_list(ops, RRB, RB, NOP);
	fix_list(ops, PA, PB, NOP);
	fix_list(ops, PB, PA, NOP);
	fix_list(ops, RR, RRR, NOP);
}
