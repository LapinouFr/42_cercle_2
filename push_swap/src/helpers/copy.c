/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   copy.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/17 13:23:49 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/15 00:50:07 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_num	*copy_numbers(t_num *src, int count)
{
	int		i;
	t_num	*numbers;

	numbers = allocate_numbers(count);
	if (!numbers)
		return (NULL);
	i = 0;
	while (i < count)
	{
		numbers[i].index = src[i].index;
		numbers[i].value = src[i].value;
		i++;
	}
	return (numbers);
}
