/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adjust_lg6.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/10 13:52:22 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	adjust_6(float *val, t_opc opcs[2], float *d1, float *d2)
{
	*d2 = 1.61 * *d2;
	if (opcs[0] == RRA)
		*d1 = 1.75 * *d1 + 1.3;
	else
		*d1 = *d1 * 0.75 - 0.55;
	if (opcs[1] == RRB)
		*d2 = 0.645 * *d2;
	if (opcs[0] == RA && opcs[1] == RB)
		*val = *val - 1.25;
	else
		*d1 = *d1 * 0.952 - 0.25;
}

float	adjust_lg6(t_cost *c, t_opc opcs[2], float *d1, float *d2)
{
	float	val;
	t_num	*mx;

	val = -0.112 * c->cur_hmean;
	mx = c->cur_max;
	if (mx && mx == c->n_b)
	{
		if (mx->extra > 10)
			*d1 = *d1 * 0.90;
		if (mx->extra > 15)
			*d1 = *d1 * 0.80;
		if (mx->extra > 20)
			*d1 = *d1 * 0.80;
		*d1 = *d1 * 0.950 - 0.5;
		val = val - 2.9;
	}
	adjust_6(&val, opcs, d1, d2);
	mx = get_sprevindexed(mx);
	if (mx && mx == c->n_b)
	{
		*d1 = *d1 * 0.92 - 0.2;
		val = val - 0.5;
	}
	return (val);
}
