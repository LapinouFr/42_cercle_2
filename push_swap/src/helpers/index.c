/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/24 18:27:05 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/15 18:25:12 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	link_indexes(t_stks *stacks)
{
	int		i;
	t_num	*cur;
	t_num	*prev;

	i = 1;
	while (i <= stacks->a.sz)
	{
		cur = stacks->a.head;
		while (cur->index != i)
			cur = cur->next;
		if (i == 1)
			stacks->first_indexed = cur;
		else
		{
			cur->prev_index = prev;
			prev->next_index = cur;
		}
		if (i == stacks->a.sz)
			stacks->last_indexed = cur;
		prev = cur;
		i++;
	}
}

void	build_indexes(t_stks *stacks)
{
	t_num	*cur;
	t_num	*par;

	cur = stacks->a.head;
	while (cur)
	{
		cur->index = 1;
		cur->ref = &stacks->a;
		par = stacks->a.head;
		while (par)
		{
			if (cur->value > par->value)
				cur->index = cur->index + 1;
			par = par->next;
		}
		cur = cur->next;
	}
	link_indexes(stacks);
}

t_num	*last_ordered(t_num *node, t_num *ref)
{
	t_num	*temp;

	temp = node;
	while (node)
	{
		if (ref != NULL && node->index < ref->index)
			return (node->next);
		if (node->prev && node->prev->index > node->index)
			return (node);
		temp = node;
		node = node->prev;
	}
	return (temp);
}

t_bool	is_end_ordered(t_stks *stacks)
{
	t_num	*last;
	t_num	*node;

	if (!stacks->a.head)
		return (TRUE);
	last = stacks->a.tail;
	node = last_ordered(last, NULL);
	if (node->prev)
		node = last_ordered(node->prev, last);
	if (node != NULL && node == stacks->a.head)
		return (TRUE);
	return (FALSE);
}

t_bool	is_ordered(t_stks *stacks)
{
	t_num	*node;

	if (!stacks->a.head)
		return (TRUE);
	node = stacks->a.head;
	while (node)
	{
		if (node && node->next != node->next_index)
			return (FALSE);
		node = node->next;
	}
	return (TRUE);
}
