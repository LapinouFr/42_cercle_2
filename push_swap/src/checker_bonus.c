/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: smaitre <smaitre@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/22 12:01:44 by smaitre           #+#    #+#             */
/*   Updated: 2025/02/21 13:17:57 by smaitre          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"
#include <fcntl.h>

static t_bool	do_sop(t_stks *stks, char *str)
{
	t_opc	opcode;
	int		i;

	if (!str)
		return (FALSE);
	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	if (i < 2 || i > 3)
		return (FALSE);
	opcode = get_opcode(str, i);
	if (opcode == NOP)
		return (FALSE);
	do_op(opcode, stks);
	return (TRUE);
}

static t_rcode	do_and_check(t_stks *stks, int count)
{
	char	*line;
	t_bool	has_error;

	line = get_next_line(0);
	has_error = FALSE;
	while (line)
	{
		if (!do_sop(stks, line))
			has_error = TRUE;
		free(line);
		line = get_next_line(0);
	}
	free(line);
	line = NULL;
	if (has_error)
		return (UNKNOWN_ERROR);
	if (stks->a.sz != count || stks->b.sz != 0)
		return (UNPOSSIBLE);
	if (is_ordered(stks))
		return (SUCCESS);
	return (UNPOSSIBLE);
}

static int	ret_error(t_stks *stacks, t_num **numbers)
{
	if (*numbers != NULL)
		free_numbers(numbers);
	if (stacks != NULL)
		free_stacks(stacks);
	ft_printf_fd(2, "%s\n", "Error");
	return (0);
}

static int	ret_print_something(char *str, t_stks *stacks, t_num **numbers)
{
	ft_printf("%s", str);
	free_stacks(stacks);
	free_numbers(numbers);
	return (0);
}

int	main(int ac, char **av)
{
	t_stks	stacks;
	t_num	*numbers;
	t_rcode	ret;
	int		count;

	if (ac == 1)
		return (0);
	ret = parse_numbers(ac, av, &count, &numbers);
	if (ret != SUCCESS)
		return (ret_error(NULL, &numbers));
	ret = build_stack(&stacks, numbers, count);
	if (ret != SUCCESS && ret != NOTHING_TO_DO)
		return (ret_error(&stacks, &numbers));
	ret = do_and_check(&stacks, count);
	if (ret == UNKNOWN_ERROR)
		return (ret_error(&stacks, &numbers));
	if (ret == SUCCESS)
		return (ret_print_something("OK\n", &stacks, &numbers));
	else if (ret == UNPOSSIBLE)
		return (ret_print_something("KO\n", &stacks, &numbers));
}
