/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_2_full.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 23:37:25 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:23:43 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

void	sort_2_full(t_stks *stacks)
{
	if (stacks->a.sz != 2)
		return ;
	if (stacks->a.head->index > stacks->a.head->next->index)
		do_op(SA, stacks);
}
