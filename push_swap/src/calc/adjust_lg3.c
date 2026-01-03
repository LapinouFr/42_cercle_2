/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adjust_lg3.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/10 13:52:22 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static void	adjust_3(t_opc opcs[2], float *d1, float *d2)
{
	*d2 = 1.75 * *d2;
	if (opcs[0] == RRA)
		*d1 = 1.55 * *d1 + 1.0;
	else
		*d1 = *d1 * 0.65;
	if (opcs[1] == RRB)
		*d2 = 0.645 * *d2;
}

float	adjust_lg3(t_cost *c, t_opc opcs[2], float *d1, float *d2)
{
	float	val;
	t_num	*mx;

	val = -0.290 * c->cur_hmean;
	mx = c->cur_max;
	if (mx && mx == c->n_b)
	{
		if (mx->extra > 10)
			*d1 = *d1 * 0.95;
		if (mx->extra > 15)
			*d1 = *d1 * 0.95;
		if (mx->extra > 20)
			*d1 = *d1 * 0.95;
		*d1 = *d1 * 0.850;
		val = val - 3.0;
	}
	mx = get_sprevindexed(mx);
	if (mx && mx == c->n_b)
		*d1 = *d1 * 0.9;
	adjust_3(opcs, d1, d2);
	return (val);
}
