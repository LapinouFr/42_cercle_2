/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 17:47:02 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_num	*get_sprevindexed(t_num *node)
{
	t_num	*temp;

	if (!node)
		return (NULL);
	temp = node->prev_index;
	while (temp)
	{
		if (temp->ref->stack_name == node->ref->stack_name)
			return (temp);
		temp = temp->prev_index;
	}
	return (NULL);
}

t_num	*get_min_indexed(t_num *head)
{
	t_num	*min;

	if (!head)
		return (NULL);
	min = head;
	while (head)
	{
		if (head->index < min->index)
			min = head;
		head = head->next;
	}
	return (min);
}

t_num	*get_max_indexed(t_num *head)
{
	t_num	*max;

	if (!head)
		return (NULL);
	max = head;
	while (head)
	{
		if (head->index > max->index)
			max = head;
		head = head->next;
	}
	return (max);
}
