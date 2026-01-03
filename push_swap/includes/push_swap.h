/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 17:22:13 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/15 01:59:25 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <stdarg.h>
# include "pw_types.h"
# include "../libft/includes/libft.h"

void		*free_stacks(t_stks *stks);
void		*free_opnodes(t_ops *s);
int			free_numbers(t_num **numbers);

t_num		*copy_numbers(t_num *src, int count);

int			get_bzpoint(int min, int max, int i, int nb_pts);
int			get_pt_6(int min, int max, int i, int nb_pts);
int			get_pt_5(int min, int max, int i, int nb_pts);

float		adjust_lg5(t_cost *c, t_opc opcs[2], float *d1, float *d2);
float		adjust_lg6(t_cost *c, t_opc opcs[2], float *d1, float *d2);
float		adjust_lg3(t_cost *c, t_opc opcs[2], float *d1, float *d2);

t_bool		is_end_ordered(t_stks *stacks);
t_bool		is_ordered(t_stks *stacks);

void		calc_costs_btoa(t_num *test, t_cost *cost);

void		sort_chunked(t_stks *stacks);
void		sort_easy(t_stks *stacks);
void		sort_6(t_stks *stacks);
void		sort_3(t_stks *stacks);
void		sort_2_full(t_stks *stacks);
void		sort_3_full(t_stks *stacks);
void		sort_4_full(t_stks *stacks);
void		sort_5_full(t_stks *stacks);
void		sort_5a(t_stks *stacks, int i[5]);
void		sort_5b(t_stks *stacks, int i[5]);
void		sort_5c(t_stks *stacks, int i[5]);
void		sort_5d(t_stks *stacks, int i[5]);
void		sort_5e(t_stks *stacks, int i[5]);
void		reindex_tab_3(int i[3]);
void		reindex_tab_4(int i[4]);
void		reindex_tab_5(int i[5]);

t_rcode		get_bestof(t_stks *stacks, int half_chunk, t_cost *best);
t_rcode		move_head_b_to_a(t_stks *stacks, t_opc method);
t_bool		move_node_to_edge(t_stks *stacks, t_cost *best);
t_bool		move_simple_edge(t_stks *stacks, t_num *node);
t_bool		move_node_to_top(t_stks *stks, t_num *node, t_dir dir);
t_bool		move_node_to_bottom(t_stks *stks, t_num *node, t_dir dir);
t_bool		opportunistic_move(t_stks *stacks, t_cost *best);

t_num		*pop_node(t_stk *stk);
t_num		*pop_back_node(t_stk *stk);
t_rcode		push_back_node(t_stk *stk, t_num *new_node);
t_rcode		push_node(t_stk *stk, t_num *node);

t_rcode		push_back_opnode(t_ops *ops, t_op *new_node);

t_rcode		create_new_opnode(t_op **node, t_opc opcode);
t_rcode		create_operation(t_op **node, t_opc opcode);
t_num		*allocate_numbers(int count);
void		set_number(t_num *number, int num);
void		prepare_stacks(t_stks *stacks);
void		init_number(t_num *number);
void		reset_stack(t_num *head);

t_rcode		do_op(t_opc opcode, t_stks *stacks);
t_bool		do_ops(t_stks *stacks, char *ops);
t_opc		op_pa(t_stks *stacks);
t_opc		op_pb(t_stks *stacks);
t_opc		op_ra(t_stks *stacks);
t_opc		op_rb(t_stks *stacks);
t_opc		op_rr(t_stks *stacks);
t_opc		op_rra(t_stks *stacks);
t_opc		op_rrb(t_stks *stacks);
t_opc		op_rrr(t_stks *stacks);
t_opc		op_sa(t_stks *stacks);
t_opc		op_sb(t_stks *stacks);
t_opc		op_ss(t_stks *stacks);

t_num		*get_closest_lower_index(t_stname stack_name, t_num *node);
t_num		*get_closest_higher_index(t_stname stack_name, t_num *node);
t_num		*get_closest_in_a(t_reach *reach, t_num *node);
t_opfct		get_opfunction(t_opc opcode);
char		*get_opname(t_opc opcode);
t_opc		get_oopcode(t_opc opcode, t_stname stack_name);
t_opc		get_opcode(char *str, int oplen);
t_num		*get_min_indexed(t_num *head);
t_num		*get_max_indexed(t_num *head);
t_num		*get_sprevindexed(t_num *node);
t_dist		get_distances(t_num *node);
t_dir		get_dir(t_opc op);
t_params	get_params(t_adj adjust, t_pt get_pt, int nb_chunks);

void		build_indexes(t_stks *stacks);
t_rcode		build_stack(t_stks *stks, t_num *nums, int count);

void		print_opstack(t_ops *ops);

t_rcode		parse_numbers(int ac, char **av, int *nb_elements, t_num **numbers);
t_rcode		atoi_ex(char **str, int *nbr);
t_rcode		get_valid_arg_count(int ac, char **av, int *count);

void		post_fix_ops(t_ops *ops);

#endif
