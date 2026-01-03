/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reindex_tab.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/05 20:05:09 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

void	reindex_tab_3(int i[3])
{
	int	j;
	int	k;
	int	sorted[3];

	j = 0;
	while (j < 3)
	{
		sorted[j] = 1;
		k = 0;
		while (k < 3)
		{
			if (i[j] > i[k])
			{
				sorted[j]++;
			}
			k++;
		}
		j++;
	}
	j = 0;
	while (j < 3)
	{
		i[j] = sorted[j];
		j++;
	}
}

void	reindex_tab_4(int i[4])
{
	int	j;
	int	k;
	int	sorted[4];

	j = 0;
	while (j < 4)
	{
		sorted[j] = 1;
		k = 0;
		while (k < 4)
		{
			if (i[j] > i[k])
			{
				sorted[j]++;
			}
			k++;
		}
		j++;
	}
	j = 0;
	while (j < 4)
	{
		i[j] = sorted[j];
		j++;
	}
}

void	reindex_tab_5(int i[5])
{
	int	j;
	int	k;
	int	sorted[5];

	j = 0;
	while (j < 5)
	{
		sorted[j] = 1;
		k = 0;
		while (k < 5)
		{
			if (i[j] > i[k])
			{
				sorted[j]++;
			}
			k++;
		}
		j++;
	}
	j = 0;
	while (j < 5)
	{
		i[j] = sorted[j];
		j++;
	}
}
