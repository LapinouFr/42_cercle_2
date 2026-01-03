/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_4_full.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/06 23:16:55 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:23:43 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

static void	sort_4_3(t_stks *stacks, size_t a, size_t b, size_t c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa ra sa rra");
	if (a < c && c < b)
		do_ops(stacks, "sa rra sa");
	if (b < a && a < c)
		do_ops(stacks, "sa ra sa rra sa");
	if (c < a && a < b)
		do_ops(stacks, "sa rra");
	if (b < c && c < a)
		do_ops(stacks, "ra ra");
	if (c < b && b < a)
		do_ops(stacks, "ra ra sa");
}

static void	sort_4_4(t_stks *stacks, size_t a, size_t b, size_t c)
{
	if (a < b && b < c)
		do_ops(stacks, "ra");
	if (a < c && c < b)
		do_ops(stacks, "ra ra sa rra");
	if (b < a && a < c)
		do_ops(stacks, "ra sa");
	if (c < a && a < b)
		do_ops(stacks, "rra sa ra");
	if (b < c && c < a)
		do_ops(stacks, "sa ra ra");
	if (c < b && b < a)
		do_ops(stacks, "sa ra ra sa");
}

static void	sort_4_1(t_stks *stacks, size_t a, size_t b, size_t c)
{
	if (a < b && b < c)
		return ;
	if (a < c && c < b)
		do_ops(stacks, "pb sa ra pa");
	if (b < a && a < c)
		do_ops(stacks, "ra sa rra");
	if (c < a && a < b)
		do_ops(stacks, "rra sa");
	if (b < c && c < a)
		do_ops(stacks, "sa ra");
	if (c < b && b < a)
		do_ops(stacks, "pb sa rra pa");
}

static void	sort_4_2(t_stks *stacks, size_t a, size_t b, size_t c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa");
	if (a < c && c < b)
		do_ops(stacks, "sa pb sa ra pa");
	if (b < a && a < c)
		do_ops(stacks, "ra sa rra sa");
	if (c < a && a < b)
		do_ops(stacks, "rra");
	if (b < c && c < a)
		do_ops(stacks, "sa ra sa");
	if (c < b && b < a)
		do_ops(stacks, "sa rra sa ra");
}

void	sort_4_full(t_stks *stacks)
{
	int	i[4];

	if (stacks->a.sz != 4)
		return ;
	i[0] = stacks->a.head->index;
	i[1] = stacks->a.head->next->index;
	i[2] = stacks->a.head->next->next->index;
	i[3] = stacks->a.head->next->next->next->index;
	reindex_tab_4(i);
	if (i[0] == 1)
		sort_4_1(stacks, i[1], i[2], i[3]);
	if (i[0] == 2)
		sort_4_2(stacks, i[1], i[2], i[3]);
	if (i[0] == 3)
		sort_4_3(stacks, i[1], i[2], i[3]);
	if (i[0] == 4)
		sort_4_4(stacks, i[1], i[2], i[3]);
}
