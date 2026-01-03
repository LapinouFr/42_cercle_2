/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_5d.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 19:11:37 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:23:43 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

static void	sort_5_4_1(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "rra sa ra ra");
	if (a < c && c < b)
		do_ops(stacks, "ra pb sa ra pa");
	if (b < a && a < c)
		do_ops(stacks, "rra sa rra rra sa rra");
	if (c < a && a < b)
		do_ops(stacks, "sa pb sa rra pa");
	if (b < c && c < a)
		do_ops(stacks, "ra sa ra");
	if (c < b && b < a)
		do_ops(stacks, "ra pb ra sa pa");
}

static void	sort_5_4_2(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "rra sa ra ra sa");
	if (a < c && c < b)
		do_ops(stacks, "ra sa pb sa ra pa");
	if (b < a && a < c)
		do_ops(stacks, "sa ra sa ra ra sa ra");
	if (c < a && a < b)
		do_ops(stacks, "sa ra sa rra rra");
	if (b < c && c < a)
		do_ops(stacks, "sa rra sa rra");
	if (c < b && b < a)
		do_ops(stacks, "sa rra pb rra sa pa");
}

static void	sort_5_4_3(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa ra ra pb sa ra pa");
	if (a < c && c < b)
		do_ops(stacks, "sa ra ra sa ra");
	if (b < a && a < c)
		do_ops(stacks, "sa ra ra sa pb sa ra pa");
	if (c < a && a < b)
		do_ops(stacks, "sa ra sa rra sa rra");
	if (b < c && c < a)
		do_ops(stacks, "sa rra rra");
	if (c < b && b < a)
		do_ops(stacks, "sa rra rra sa");
}

static void	sort_5_4_5(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "ra ra");
	if (a < c && c < b)
		do_ops(stacks, "rra rra sa rra");
	if (b < a && a < c)
		do_ops(stacks, "ra ra sa");
	if (c < a && a < b)
		do_ops(stacks, "rra sa ra sa ra");
	if (b < c && c < a)
		do_ops(stacks, "ra sa rra sa rra rra");
	if (c < b && b < a)
		do_ops(stacks, "rra pb ra ra sa pa");
}

void	sort_5d(t_stks *stacks, int i[5])
{
	if (i[1] == 1)
		sort_5_4_1(stacks, i[2], i[3], i[4]);
	if (i[1] == 2)
		sort_5_4_2(stacks, i[2], i[3], i[4]);
	if (i[1] == 3)
		sort_5_4_3(stacks, i[2], i[3], i[4]);
	if (i[1] == 5)
		sort_5_4_5(stacks, i[2], i[3], i[4]);
}
