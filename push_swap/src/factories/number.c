/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   number.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/15 17:37:56 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_num	*allocate_numbers(int count)
{
	t_num	*numbers;
	int		i;

	if (count <= 0)
		return (NULL);
	numbers = (t_num *)malloc(count * sizeof (t_num));
	if (!numbers)
		return (NULL);
	i = 0;
	while (i < count)
	{
		init_number(&numbers[i]);
		if (i < count - 1)
			numbers[i].next = &numbers[i + 1];
		if (i > 0)
			numbers[i].prev = &numbers[i - 1];
		i++;
	}
	return (numbers);
}
