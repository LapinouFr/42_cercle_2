/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_5a.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 19:11:37 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:23:43 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

static void	sort_5_1_2(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		return ;
	if (a < c && c < b)
		do_ops(stacks, "rra rra sa ra ra");
	if (b < a && a < c)
		do_ops(stacks, "ra ra sa rra rra");
	if (c < a && a < b)
		do_ops(stacks, "pb rra sa pa");
	if (b < c && c < a)
		do_ops(stacks, "pb sa ra pa");
	if (c < b && b < a)
		do_ops(stacks, "pb pb sa rra pa pa");
}

static void	sort_5_1_3(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "ra sa rra");
	if (a < c && c < b)
		do_ops(stacks, "ra sa ra ra sa ra ra");
	if (b < a && a < c)
		do_ops(stacks, "rra rra sa ra sa");
	if (c < a && a < b)
		do_ops(stacks, "rra sa");
	if (b < c && c < a)
		do_ops(stacks, "pb sa ra sa pa");
	if (c < b && b < a)
		do_ops(stacks, "ra ra sa ra ra sa");
}

static void	sort_5_1_4(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa rra sa ra ra");
	if (a < c && c < b)
		do_ops(stacks, "pb sa rra sa pa");
	if (b < a && a < c)
		do_ops(stacks, "sa rra sa rra rra sa rra");
	if (c < a && a < b)
		do_ops(stacks, "pb sa rra pa");
	if (b < c && c < a)
		do_ops(stacks, "sa ra sa ra");
	if (c < b && b < a)
		do_ops(stacks, "pb ra ra sa pa");
}

static void	sort_5_1_5(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa ra");
	if (a < c && c < b)
		do_ops(stacks, "sa rra rra sa rra rra");
	if (b < a && a < c)
		do_ops(stacks, "pb ra sa pa");
	if (c < a && a < b)
		do_ops(stacks, "sa rra sa ra sa");
	if (b < c && c < a)
		do_ops(stacks, "pb sa ra ra pa");
	if (c < b && b < a)
		do_ops(stacks, "pb sa ra ra sa pa");
}

void	sort_5a(t_stks *stacks, int i[5])
{
	if (i[1] == 2)
		sort_5_1_2(stacks, i[2], i[3], i[4]);
	if (i[1] == 3)
		sort_5_1_3(stacks, i[2], i[3], i[4]);
	if (i[1] == 4)
		sort_5_1_4(stacks, i[2], i[3], i[4]);
	if (i[1] == 5)
		sort_5_1_5(stacks, i[2], i[3], i[4]);
}
