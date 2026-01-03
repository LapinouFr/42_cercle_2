/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_5c.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 19:11:37 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:23:43 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

static void	sort_5_3_1(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa ra sa rra");
	if (a < c && c < b)
		do_ops(stacks, "ra pb pb sa rra pa pa");
	if (b < a && a < c)
		do_ops(stacks, "sa rra rra sa ra sa");
	if (c < a && a < b)
		do_ops(stacks, "sa rra sa");
	if (b < c && c < a)
		do_ops(stacks, "sa pb sa ra sa pa");
	if (c < b && b < a)
		do_ops(stacks, "ra pb sa ra ra pa");
}

static void	sort_5_3_2(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa ra sa rra sa");
	if (a < c && c < b)
		do_ops(stacks, "ra pb pb ss rra pa pa");
	if (b < a && a < c)
		do_ops(stacks, "sa rra rra sa ra");
	if (c < a && a < b)
		do_ops(stacks, "sa rra");
	if (b < c && c < a)
		do_ops(stacks, "sa pb rra sa pa rra");
	if (c < b && b < a)
		do_ops(stacks, "sa ra ra sa ra ra");
}

static void	sort_5_3_4(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "ra ra pb sa ra pa");
	if (a < c && c < b)
		do_ops(stacks, "ra ra sa ra");
	if (b < a && a < c)
		do_ops(stacks, "ra ra sa pb sa ra pa");
	if (c < a && a < b)
		do_ops(stacks, "ra sa rra sa rra");
	if (b < c && c < a)
		do_ops(stacks, "rra rra");
	if (c < b && b < a)
		do_ops(stacks, "rra rra sa");
}

static void	sort_5_3_5(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "rra sa rra rra");
	if (a < c && c < b)
		do_ops(stacks, "ra pb sa ra pa ra");
	if (b < a && a < c)
		do_ops(stacks, "rra sa rra rra sa");
	if (c < a && a < b)
		do_ops(stacks, "sa rra pb ra sa pa");
	if (b < c && c < a)
		do_ops(stacks, "ra sa ra ra");
	if (c < b && b < a)
		do_ops(stacks, "ra sa ra ra sa");
}

void	sort_5c(t_stks *stacks, int i[5])
{
	if (i[1] == 1)
		sort_5_3_1(stacks, i[2], i[3], i[4]);
	if (i[1] == 2)
		sort_5_3_2(stacks, i[2], i[3], i[4]);
	if (i[1] == 4)
		sort_5_3_4(stacks, i[2], i[3], i[4]);
	if (i[1] == 5)
		sort_5_3_5(stacks, i[2], i[3], i[4]);
}
