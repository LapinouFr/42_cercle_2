/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   math.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 01:55:24 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static float	cubic_bezier(float t, float pts[2])
{
	float	b0;
	float	b1;
	float	b2;
	float	b3;

	b0 = (1.0 - t) * (1.0 - t) * (1.0 - t);
	b1 = 3.0 * (1.0 - t) * (1.0 - t) * t;
	b2 = 3.0 * (1.0 - t) * t * t;
	b3 = t * t * t;
	return (b0 * 0.0 + b1 * pts[0] + b2 * pts[1] + b3 * 1.0);
}

int	get_pt_5(int min, int max, int i, int nb_pts)
{
	int	p;
	int	ret;

	(void) nb_pts;
	p = 0;
	if (i == 1)
		p = 3900;
	else if (i == 2)
		p = 6600;
	else if (i == 3)
		p = 8650;
	else if (i == 4)
		p = 9650;
	else if (i == 5)
		p = 10000;
	ret = min + p * (max - min) / 10000;
	if (ret - (int)ret > 0.5)
		ret = (int)ret + 1;
	return (ret);
}

int	get_pt_6(int min, int max, int i, int nb_pts)
{
	int	p;
	int	ret;

	(void) nb_pts;
	p = 0;
	if (i == 1)
		p = 3603;
	else if (i == 2)
		p = 6354;
	else if (i == 3)
		p = 8150;
	else if (i == 4)
		p = 9251;
	else if (i == 5)
		p = 9700;
	else if (i == 6)
		p = 10000;
	ret = min + p * (max - min) / 10000;
	if (ret - (int)ret > 0.5)
		ret = (int)ret + 1;
	return (ret);
}

int	get_bzpoint(int min, int max, int i, int nb_pts)
{
	float	t;
	float	bz_x;
	float	pts_x[2];
	float	ret;

	pts_x[0] = 1.0;
	pts_x[1] = 1.0;
	t = (float)i / (float)(nb_pts);
	bz_x = cubic_bezier(t, pts_x);
	ret = (int)(min + (bz_x) * (max - min));
	if (ret - (int)ret > 0.5)
		ret = (int)ret + 1;
	return (ret);
}
