/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/19 12:25:01 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_rcode	create_operation(t_op **node, t_opc opcode)
{
	t_rcode		rcode;

	if (!node)
		return (NULL_ERROR);
	rcode = create_new_opnode(node, opcode);
	if (rcode)
		return (rcode);
	return (SUCCESS);
}

t_rcode	create_new_opnode(t_op **node, t_opc opcode)
{
	if (!node)
		return (NULL_ERROR);
	*node = (t_op *)malloc(sizeof (t_op));
	if (!*node)
		return (MALLOC_ERROR);
	(*node)->opcode = opcode;
	(*node)->next = NULL;
	(*node)->prev = NULL;
	return (SUCCESS);
}
