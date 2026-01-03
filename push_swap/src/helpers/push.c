/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 15:51:47 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_rcode	push_back_opnode(t_ops *ops, t_op *new_node)
{
	if (!new_node)
		return (NULLARG_ERROR | PUSHBACK_ERROR);
	if (ops->tail)
	{
		new_node->prev = ops->tail;
		ops->tail->next = new_node;
	}
	else
	{
		ops->head = new_node;
		new_node->next = NULL;
		new_node->prev = NULL;
	}
	ops->tail = new_node;
	ops->sz = ops->sz + 1;
	return (SUCCESS);
}

t_rcode	push_back_node(t_stk *stk, t_num *pushed_node)
{
	if (!pushed_node)
		return (NULLARG_ERROR | PUSHBACK_ERROR);
	stk->sz++;
	if (stk->tail)
	{
		pushed_node->prev = stk->tail;
		stk->tail->next = pushed_node;
	}
	else
	{
		stk->head = pushed_node;
		pushed_node->prev = NULL;
		pushed_node->next = NULL;
	}
	stk->tail = pushed_node;
	return (SUCCESS);
}

t_rcode	push_node(t_stk *stk, t_num *pushed_node)
{
	if (!pushed_node)
		return (NULLARG_ERROR | PUSH_ERROR);
	stk->sz++;
	if (stk->head)
	{
		pushed_node->next = stk->head;
		stk->head->prev = pushed_node;
	}
	else
	{
		stk->tail = pushed_node;
		pushed_node->prev = NULL;
		pushed_node->next = NULL;
	}
	stk->head = pushed_node;
	return (SUCCESS);
}
