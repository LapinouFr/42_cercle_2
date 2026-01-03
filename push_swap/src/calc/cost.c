/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cost.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/29 13:37:33 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	def_best(t_cost *c, float d1, float d2, t_opc opcs[2])
{
	float	val;

	if (c->adjust != NULL)
		val = c->adjust(c, opcs, &d1, &d2);
	else
		val = 0;
	if (get_dir(opcs[0]) == get_dir(opcs[1]))
	{
		if (d1 > d2)
			val += d1;
		else
			val += d2;
	}
	else
		val += (d1 + d2);
	if (c->min_val <= val)
		return ;
	c->dir_a = get_dir(opcs[0]);
	c->dir_b = get_dir(opcs[1]);
	c->min_val = val;
	c->op_a = opcs[0];
	c->op_b = opcs[1];
}

static void	def_bests(t_cost *c, t_dist a, t_dist b, t_reach reach)
{
	int		add_top;
	int		add_bottom;
	t_opc	opcs[2];

	add_top = 0.0;
	add_bottom = 0.0;
	if (reach == R_TOP)
		add_bottom = 1;
	else
		add_top = 1;
	opcs[0] = RA;
	opcs[1] = RB;
	def_best(c, a.top + add_top, b.top, opcs);
	opcs[0] = RA;
	opcs[1] = RRB;
	def_best(c, a.top + add_top, b.bottom + 1, opcs);
	opcs[0] = RRA;
	opcs[1] = RB;
	def_best(c, a.bottom + add_bottom, b.top, opcs);
	opcs[0] = RRA;
	opcs[1] = RRB;
	def_best(c, a.bottom + add_bottom, b.bottom + 1, opcs);
}

static void	precalc(t_num *test, t_cost *tmp_cost, t_cost *cost, t_reach *rch)
{
	t_dist		dists_a;
	t_dist		dists_b;

	cost->cur_max->extra = cost->cur_max->extra + 1;
	tmp_cost->cur_max = cost->cur_max;
	tmp_cost->min_val = FLT_MAX;
	tmp_cost->adjust = cost->adjust;
	tmp_cost->n_a = get_closest_in_a(rch, test);
	tmp_cost->n_b = test;
	dists_a = get_distances(tmp_cost->n_a);
	dists_b = get_distances(test);
	tmp_cost->cur_hmean = (tmp_cost->n_b->index + tmp_cost->n_a->index) / 2.0;
	tmp_cost->reach = *rch;
	if (tmp_cost->n_a)
		def_bests(tmp_cost, dists_a, dists_b, *rch);
}

void	calc_costs_btoa(t_num *test, t_cost *cost)
{
	t_cost		temp_cost;
	t_reach		reach;

	precalc(test, &temp_cost, cost, &reach);
	if (temp_cost.min_val < cost->min_val)
	{
		cost->dir_a = temp_cost.dir_a;
		cost->dir_b = temp_cost.dir_b;
		cost->n_a = temp_cost.n_a;
		cost->n_b = temp_cost.n_b;
		cost->op_a = temp_cost.op_a;
		cost->op_b = temp_cost.op_b;
		cost->reach = temp_cost.reach;
		cost->min_val = temp_cost.min_val;
	}
}
