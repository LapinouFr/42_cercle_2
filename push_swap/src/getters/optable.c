/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   optable.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/24 12:53:14 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/05 16:21:15 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static t_opc	get_opcode_3(char *str)
{
	if (ft_strncmp(str, "rrr", 3) == 0)
		return (RRR);
	if (ft_strncmp(str, "rra", 3) == 0)
		return (RRA);
	if (ft_strncmp(str, "rrb", 3) == 0)
		return (RRB);
	return (NOP);
}

static t_opc	get_opcode_2(char *str)
{
	if (ft_strncmp(str, "rr", 2) == 0)
		return (RR);
	if (ft_strncmp(str, "ra", 2) == 0)
		return (RA);
	if (ft_strncmp(str, "rb", 2) == 0)
		return (RB);
	if (ft_strncmp(str, "ss", 2) == 0)
		return (SS);
	if (ft_strncmp(str, "sa", 2) == 0)
		return (SA);
	if (ft_strncmp(str, "sb", 2) == 0)
		return (SB);
	if (ft_strncmp(str, "pa", 2) == 0)
		return (PA);
	if (ft_strncmp(str, "pb", 2) == 0)
		return (PB);
	return (NOP);
}

t_opc	get_opcode(char *str, int oplen)
{
	if (oplen == 3)
		return (get_opcode_3(str));
	if (oplen == 2)
		return (get_opcode_2(str));
	return (NOP);
}

t_opfct	get_opfunction(t_opc opcode)
{
	if (opcode == RA)
		return (op_ra);
	if (opcode == RB)
		return (op_rb);
	if (opcode == RR)
		return (op_rr);
	if (opcode == RRA)
		return (op_rra);
	if (opcode == RRB)
		return (op_rrb);
	if (opcode == RRR)
		return (op_rrr);
	if (opcode == SA)
		return (op_sa);
	if (opcode == SB)
		return (op_sb);
	if (opcode == SS)
		return (op_ss);
	if (opcode == PA)
		return (op_pa);
	if (opcode == PB)
		return (op_pb);
	return (NULL);
}

char	*get_opname(t_opc opcode)
{
	if (opcode == NOP)
		return ("");
	if (opcode == RA)
		return ("ra");
	if (opcode == RB)
		return ("rb");
	if (opcode == RR)
		return ("rr");
	if (opcode == RRA)
		return ("rra");
	if (opcode == RRB)
		return ("rrb");
	if (opcode == RRR)
		return ("rrr");
	if (opcode == SA)
		return ("sa");
	if (opcode == SB)
		return ("sb");
	if (opcode == SS)
		return ("ss");
	if (opcode == PA)
		return ("pa");
	if (opcode == PB)
		return ("pb");
	return ("error");
}
