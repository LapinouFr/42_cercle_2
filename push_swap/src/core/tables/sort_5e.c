/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_5e.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 19:11:37 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:23:43 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

static void	sort_5_5_1(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "ra");
	if (a < c && c < b)
		do_ops(stacks, "rra rra sa rra rra");
	if (b < a && a < c)
		do_ops(stacks, "ra ra sa rra");
	if (c < a && a < b)
		do_ops(stacks, "rra sa ra sa");
	if (b < c && c < a)
		do_ops(stacks, "pb sa ra pa ra");
	if (c < b && b < a)
		do_ops(stacks, "sa pb sa ra ra sa pa");
}

static void	sort_5_5_2(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "ra sa");
	if (a < c && c < b)
		do_ops(stacks, "ra ra pb sa rra pa");
	if (b < a && a < c)
		do_ops(stacks, "ra ra sa rra sa");
	if (c < a && a < b)
		do_ops(stacks, "rra sa ra");
	if (b < c && c < a)
		do_ops(stacks, "sa pb sa rra pa rra");
	if (c < b && b < a)
		do_ops(stacks, "ra ra sa ra ra sa ra");
}

static void	sort_5_5_3(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa rra sa rra rra");
	if (a < c && c < b)
		do_ops(stacks, "rra pb ra sa pa sa");
	if (b < a && a < c)
		do_ops(stacks, "sa rra sa rra rra sa");
	if (c < a && a < b)
		do_ops(stacks, "rra pb ra sa pa");
	if (b < c && c < a)
		do_ops(stacks, "sa ra sa ra ra");
	if (c < b && b < a)
		do_ops(stacks, "sa ra sa ra ra sa");
}

static void	sort_5_5_4(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa ra ra");
	if (a < c && c < b)
		do_ops(stacks, "sa rra rra sa rra");
	if (b < a && a < c)
		do_ops(stacks, "sa ra ra sa");
	if (c < a && a < b)
		do_ops(stacks, "sa rra sa ra sa ra");
	if (b < c && c < a)
		do_ops(stacks, "pb sa ra ra pa ra");
	if (c < b && b < a)
		do_ops(stacks, "sa rra pb ra ra sa pa");
}

void	sort_5e(t_stks *stacks, int i[5])
{
	if (i[1] == 1)
		sort_5_5_1(stacks, i[2], i[3], i[4]);
	if (i[1] == 2)
		sort_5_5_2(stacks, i[2], i[3], i[4]);
	if (i[1] == 3)
		sort_5_5_3(stacks, i[2], i[3], i[4]);
	if (i[1] == 4)
		sort_5_5_4(stacks, i[2], i[3], i[4]);
}
