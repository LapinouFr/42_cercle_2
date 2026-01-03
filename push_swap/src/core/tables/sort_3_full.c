/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3_full.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 23:29:26 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:23:43 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

t_bool	sort_3_1_full(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		return (TRUE);
	if (a < c && c < b)
		return (do_ops(stacks, "sa ra"));
	if (b < a && a < c)
		return (do_ops(stacks, "sa"));
	if (c < a && a < b)
		return (do_ops(stacks, "rra"));
	if (b < c && c < a)
		return (do_ops(stacks, "ra"));
	if (c < b && b < a)
		return (do_ops(stacks, "sa rra"));
	return (FALSE);
}

void	sort_3_full(t_stks *stacks)
{
	int	i[3];

	if (stacks->a.sz != 3)
		return ;
	i[0] = stacks->a.head->index;
	i[1] = stacks->a.head->next->index;
	i[2] = stacks->a.head->next->next->index;
	reindex_tab_3(i);
	sort_3_1_full(stacks, i[0], i[1], i[2]);
}
