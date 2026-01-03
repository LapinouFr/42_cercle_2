/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_5b.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/28 19:11:37 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:23:43 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/push_swap.h"

static void	sort_5_2_1(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa");
	if (a < c && c < b)
		do_ops(stacks, "sa rra rra sa ra ra");
	if (b < a && a < c)
		do_ops(stacks, "ra pb sa rra pa");
	if (c < a && a < b)
		do_ops(stacks, "sa pb rra sa pa");
	if (b < c && c < a)
		do_ops(stacks, "sa pb sa ra pa");
	if (c < b && b < a)
		do_ops(stacks, "pb pb ss rra pa pa");
}

static void	sort_5_2_3(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "ra sa rra sa");
	if (a < c && c < b)
		do_ops(stacks, "ra ra pb sa ra ra pa");
	if (b < a && a < c)
		do_ops(stacks, "rra rra sa ra");
	if (c < a && a < b)
		do_ops(stacks, "rra");
	if (b < c && c < a)
		do_ops(stacks, "pb rra sa pa rra");
	if (c < b && b < a)
		do_ops(stacks, "ra ra sa ra ra");
}

static void	sort_5_2_4(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa rra sa ra ra sa");
	if (a < c && c < b)
		do_ops(stacks, "ra ra pb ra sa pa");
	if (b < a && a < c)
		do_ops(stacks, "ra sa ra ra sa ra");
	if (c < a && a < b)
		do_ops(stacks, "ra sa rra rra");
	if (b < c && c < a)
		do_ops(stacks, "rra sa rra");
	if (c < b && b < a)
		do_ops(stacks, "rra pb rra sa pa");
}

static void	sort_5_2_5(t_stks *stacks, int a, int b, int c)
{
	if (a < b && b < c)
		do_ops(stacks, "sa ra sa");
	if (a < c && c < b)
		do_ops(stacks, "pb ra ra sa pa rra");
	if (b < a && a < c)
		do_ops(stacks, "pb ra sa pa sa");
	if (c < a && a < b)
		do_ops(stacks, "sa rra sa ra");
	if (b < c && c < a)
		do_ops(stacks, "pb sa rra pa rra");
	if (c < b && b < a)
		do_ops(stacks, "ra pb sa ra ra pa ra");
}

void	sort_5b(t_stks *stacks, int i[5])
{
	if (i[1] == 1)
		sort_5_2_1(stacks, i[2], i[3], i[4]);
	if (i[1] == 3)
		sort_5_2_3(stacks, i[2], i[3], i[4]);
	if (i[1] == 4)
		sort_5_2_4(stacks, i[2], i[3], i[4]);
	if (i[1] == 5)
		sort_5_2_5(stacks, i[2], i[3], i[4]);
}
