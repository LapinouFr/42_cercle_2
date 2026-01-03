/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pop.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 19:25:12 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_num	*pop_node(t_stk *stk)
{
	t_num	*popped_node;

	if (stk->sz == 0)
		return (NULL);
	stk->sz--;
	popped_node = stk->head;
	stk->head = popped_node->next;
	if (stk->head)
		stk->head->prev = NULL;
	else
		stk->tail = NULL;
	popped_node->next = NULL;
	popped_node->prev = NULL;
	return (popped_node);
}

t_num	*pop_back_node(t_stk *stk)
{
	t_num	*popped_node;

	if (stk->sz == 0)
		return (NULL);
	stk->sz--;
	popped_node = stk->tail;
	stk->tail = popped_node->prev;
	if (stk->tail)
		stk->tail->next = NULL;
	else
		stk->head = NULL;
	popped_node->next = NULL;
	popped_node->prev = NULL;
	return (popped_node);
}
