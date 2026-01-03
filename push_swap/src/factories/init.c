/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   init.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/02/15 04:12:05 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/15 04:12:08 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	reset_stack(t_num *head)
{
	t_num	*node;

	node = head;
	while (node)
	{
		node->extra = 0;
		node->chunk = 0;
		node->value = -1;
		node = node->next;
	}
}

void	set_number(t_num *number, int num)
{
	number->value = num;
	number->chunk = -1;
	number->extra = 0;
	number->index = 0;
}

void	prepare_stacks(t_stks *stacks)
{
	stacks->a.head = NULL;
	stacks->a.tail = NULL;
	stacks->a.stack_name = STACK_A;
	stacks->a.sz = 0;
	stacks->b.head = NULL;
	stacks->b.tail = NULL;
	stacks->b.stack_name = STACK_B;
	stacks->b.sz = 0;
	stacks->ops.head = NULL;
	stacks->ops.tail = NULL;
	stacks->ops.sz = 0;
	stacks->params.adjust = NULL;
	stacks->params.get_point = NULL;
	stacks->params.nb_chunks = 0;
	stacks->first_indexed = NULL;
	stacks->last_indexed = NULL;
	stacks->org = NULL;
}

void	init_number(t_num *number)
{
	number->chunk = -1;
	number->extra = 0;
	number->index = -1;
	number->value = 0;
	number->next_index = NULL;
	number->prev_index = NULL;
	number->next = NULL;
	number->prev = NULL;
	number->ref = NULL;
}

t_rcode	build_stack(t_stks *stks, t_num *nums, int count)
{
	t_num	*copy;

	(void) copy;
	prepare_stacks(stks);
	copy = copy_numbers(nums, count);
	if (!copy)
		return (MALLOC_ERROR);
	stks->org = copy;
	stks->a.head = copy;
	stks->a.tail = &copy[count - 1];
	stks->a.sz = count;
	build_indexes(stks);
	if (is_ordered(stks))
		return (SUCCESS);
	return (SUCCESS);
}
