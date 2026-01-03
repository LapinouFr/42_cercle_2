/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3_partial.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 19:29:43 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:23:43 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

void	sort_3(t_stks *stacks)
{
	size_t	a;
	size_t	b;
	size_t	c;

	if (stacks->a.sz == 3)
	{
		a = stacks->a.head->index;
		b = stacks->a.head->next->index;
		c = stacks->a.head->next->next->index;
		if ((b > c && c > a) || (a > b && b > c) || (c > a && a > b))
			do_op(SA, stacks);
	}
}
