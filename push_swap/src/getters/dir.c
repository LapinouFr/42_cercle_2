/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dir.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/29 23:44:32 by profchaos         #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

t_dir	get_dir(t_opc op)
{
	if (op == RA || op == RB || op == RR)
		return (D_UP);
	else if (op == RRA || op == RRB || op == RRR)
		return (D_DOWN);
	else if (op == PA)
		return (D_TO_A);
	else if (op == PB)
		return (D_TO_B);
	else if (op == SA || op == SB || op == SS)
		return (D_SELF);
	else
		return (D_ERROR);
}
