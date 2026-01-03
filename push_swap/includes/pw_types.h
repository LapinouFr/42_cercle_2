/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pw_types.h                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 16:51:34 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/21 01:40:42 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PW_TYPES_H
# define PW_TYPES_H

# include <unistd.h>
# include <float.h>

typedef struct s_stks	t_stks;
typedef struct s_ops	t_ops;
typedef struct s_op		t_op;
typedef struct s_cost	t_cost;
typedef struct s_num	t_num;
typedef struct s_stk	t_stk;
typedef struct s_params	t_params;
typedef enum e_opc		t_opc;

typedef t_opc			(*t_opfct)(t_stks *stacks);
typedef int				(*t_pt)(int, int, int, int);
typedef float			(*t_adj)(t_cost *, t_opc*, float *, float *);

typedef enum e_rcode
{
	SUCCESS = 0,
	A_ERROR = 1,
	B_ERROR = 2,
	O_ERROR = 4,
	PUSH_ERROR = 8,
	PUSHBACK_ERROR = 16,
	POP_ERROR = 32,
	POPBACK_ERROR = 64,
	MALLOC_ERROR = 128,
	UNKNOWN_ERROR = 256,
	ARG_ERROR = 512,
	NOTHING_TO_DO = 1024,
	UNAVAILABLE = 2048,
	UNPOSSIBLE = 4096,
	NULL_ERROR = 8192,
	NULLARG_ERROR = 16384,
	PARSE_ERROR = 32768,
	OPPORTUNITY = 65536,
}	t_rcode;

typedef enum e_opc
{
	NOP = 0,
	RA = 1,
	RB = 2,
	RR = 3,
	RRA = 4,
	RRB = 5,
	RRR = 6,
	SA = 7,
	SB = 8,
	SS = 9,
	PA = 10,
	PB = 11,
	OP_FWD_ROT,
	OP_BWD_ROT,
	OP_SW,
	OP_PS,
	OP_ERR,
}	t_opc;

typedef enum e_stname
{
	NONE,
	STACK_A,
	STACK_B,
}	t_stname;

typedef enum e_dir
{
	D_UP,
	D_DOWN,
	D_TO_A,
	D_TO_B,
	D_SELF,
	D_ERROR,
	D_UNDEFINED,
}	t_dir;

typedef enum e_reach
{
	R_TOP,
	R_BOTTOM,
	R_UNDEFINED
}	t_reach;

typedef struct s_dist
{
	ssize_t	top;
	ssize_t	bottom;
}	t_dist;

typedef struct s_cost
{
	float		min_val;
	float		cur_hmean;
	float		cur_lmean;
	int			cur_bdist;
	t_num		*cur_max;
	t_reach		reach;
	t_dir		dir_a;
	t_dir		dir_b;
	t_opc		op_a;
	t_opc		op_b;
	t_num		*n_a;
	t_num		*n_b;
	t_adj		adjust;
}	t_cost;

typedef struct s_op
{
	t_opc		opcode;
	struct s_op	*next;
	struct s_op	*prev;
}	t_op;

typedef struct s_ops
{
	int		sz;
	t_op	*head;
	t_op	*tail;
}	t_ops;

typedef struct s_num
{
	int				index;
	int				value;
	int				chunk;
	int				extra;
	struct s_num	*next;
	struct s_num	*prev;
	struct s_num	*next_index;
	struct s_num	*prev_index;
	t_stk			*ref;
}	t_num;

typedef struct s_stk
{
	t_num		*head;
	t_num		*tail;
	t_stname	stack_name;
	int			sz;
}	t_stk;

typedef struct s_params
{
	t_adj	adjust;
	t_pt	get_point;
	int		nb_chunks;
}	t_params;

typedef struct s_stks
{
	t_stk		a;
	t_stk		b;
	t_ops		ops;
	t_num		*org;
	t_num		*first_indexed;
	t_num		*last_indexed;
	t_params	params;
}	t_stks;

#endif
