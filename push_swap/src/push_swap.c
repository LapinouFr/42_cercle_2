/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/18 18:56:48 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/21 01:35:46 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	sort_under_100(t_stks *stacks, int count, t_params params)
{
	if (count == 2)
		sort_2_full(stacks);
	else if (count == 3)
		sort_3_full(stacks);
	else if (count == 4)
		sort_4_full(stacks);
	else if (count == 5)
		sort_5_full(stacks);
	else if (count == 6)
		sort_6(stacks);
	else
	{
		stacks->params = params;
		stacks->params.nb_chunks = stacks->a.sz / 4;
		sort_easy(stacks);
	}
}

static void	sort_above_100(t_stks *stacks, int count, t_params params)
{
	stacks->params = params;
	if (count <= 250)
	{
		stacks->params.get_point = get_bzpoint;
		stacks->params.adjust = adjust_lg3;
	}
	if (count <= 750)
	{
		sort_chunked(stacks);
	}
	else
	{
		stacks->params.nb_chunks = params.nb_chunks + 1;
		stacks->params.get_point = get_bzpoint;
		sort_chunked(stacks);
	}
}

static void	exec_single(t_num *numbers, int nbe)
{
	t_stks	stks;

	if (build_stack(&stks, numbers, nbe) == SUCCESS)
	{
		sort_under_100(&stks, nbe, get_params(adjust_lg3, get_bzpoint, 3));
		print_opstack(&stks.ops);
	}
	free_stacks(&stks);
}

static void	exec_dual(t_num *numbers, int nbe)
{
	t_stks	stks1;
	t_stks	stks2;

	if (build_stack(&stks1, numbers, nbe) == SUCCESS)
	{
		sort_above_100(&stks1, nbe, get_params(adjust_lg5, get_pt_5, 5));
		if (build_stack(&stks2, numbers, nbe) == SUCCESS)
		{
			sort_above_100(&stks2, nbe, get_params(adjust_lg5, get_pt_5, 5));
			if (stks1.ops.sz < stks2.ops.sz)
				print_opstack(&stks1.ops);
			else
				print_opstack(&stks2.ops);
		}
		else
			print_opstack(&stks1.ops);
	}
	free_stacks(&stks1);
	free_stacks(&stks2);
}

int	main(int ac, char **av)
{
	int		nb_elements;
	t_num	*numbers;
	t_rcode	ret;

	ret = parse_numbers(ac, av, &nb_elements, &numbers);
	if (ret == NOTHING_TO_DO)
		return (0);
	if (ret == PARSE_ERROR || !numbers)
	{
		ft_printf_fd(2, "Error\n");
		return (0);
	}
	if (nb_elements == 1)
		return (free_numbers(&numbers));
	if (nb_elements < 100)
		exec_single(numbers, nb_elements);
	else
		exec_dual(numbers, nb_elements);
	return (free_numbers(&numbers));
}
