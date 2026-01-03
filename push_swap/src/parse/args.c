/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/19 19:05:38 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/21 13:16:31 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/push_swap.h"

static t_bool	exists_in(t_num *numbers, int num, int pos)
{
	int	i;

	i = 0;
	if (!numbers)
		return (FALSE);
	while (i < pos)
	{
		if (numbers[i].value == num)
			return (TRUE);
		i++;
	}
	return (FALSE);
}

static t_rcode	parse_arg(char *av, t_num *numbers, int *pos)
{
	char	*str;
	int		num;
	t_rcode	ret;

	str = av;
	if (!*av)
		return (PARSE_ERROR);
	while (*str)
	{
		num = 0;
		ret = atoi_ex(&str, &num);
		if (ret != SUCCESS || exists_in(numbers, num, *pos))
		{
			return (PARSE_ERROR);
		}
		else
			set_number(&numbers[*pos], num);
		(*pos)++;
	}
	return (SUCCESS);
}

static t_rcode	parse_args(int ac, char **av, t_num *numbers, int *pos)
{
	t_rcode	ret;
	int		i;

	i = 1;
	*pos = 0;
	while (i < ac)
	{
		ret = parse_arg(av[i], numbers, pos);
		if (ret != SUCCESS)
			return (PARSE_ERROR);
		i++;
	}
	return (SUCCESS);
}

t_rcode	parse_numbers(int ac, char **av, int *nb_elements, t_num **numbers)
{
	t_rcode	ret;

	*numbers = NULL;
	ret = 0;
	if (ac < 2)
		return (NOTHING_TO_DO);
	ret = get_valid_arg_count(ac, av, nb_elements);
	if (ret != SUCCESS)
		return (PARSE_ERROR);
	*numbers = allocate_numbers(*nb_elements);
	if (!*numbers)
		return (MALLOC_ERROR);
	ret = parse_args(ac, av, *numbers, nb_elements);
	if (ret == SUCCESS && *nb_elements == 0)
		return (NOTHING_TO_DO);
	if (ret != SUCCESS)
	{
		free_numbers(numbers);
		return (PARSE_ERROR);
	}
	return (SUCCESS);
}
