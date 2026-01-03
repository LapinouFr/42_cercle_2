/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stacks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/21 23:40:28 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	*free_stacks(t_stks *stacks)
{
	if (stacks->org != NULL)
		free(stacks->org);
	if (stacks->ops.head != NULL)
		free_opnodes(&stacks->ops);
	stacks->org = NULL;
	stacks->a.head = NULL;
	stacks->a.tail = NULL;
	stacks->b.head = NULL;
	stacks->b.tail = NULL;
	stacks->ops.head = NULL;
	stacks->ops.tail = NULL;
	stacks->params.adjust = NULL;
	stacks->params.get_point = NULL;
	return (NULL);
}
