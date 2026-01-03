/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_5_full.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 23:09:24 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:23:43 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

void	sort_5_full(t_stks *stacks)
{
	int		i[5];

	if (stacks->a.sz != 5)
		return ;
	i[0] = stacks->a.head->index;
	i[1] = stacks->a.head->next->index;
	i[2] = stacks->a.head->next->next->index;
	i[3] = stacks->a.head->next->next->next->index;
	i[4] = stacks->a.head->next->next->next->next->index;
	reindex_tab_5(i);
	if (i[0] == 1)
		sort_5a(stacks, i);
	else if (i[0] == 2)
		sort_5b(stacks, i);
	else if (i[0] == 3)
		sort_5c(stacks, i);
	else if (i[0] == 4)
		sort_5d(stacks, i);
	else if (i[0] == 5)
		sort_5e(stacks, i);
}
