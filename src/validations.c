/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validations.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 22:52:35 by mgomes-t          #+#    #+#             */
/*   Updated: 2025/12/21 00:02:50 by mgomes-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	*convert(char **strs, int count, int *error)
{
	int	*numbers;
	int	i;

	numbers = malloc(sizeof(int) * count);
	if (!numbers)
	{
		*error = 1;
		return (NULL);
	}
	i = -1;
	while (++i < count)
	{
		if (!is_number(strs[i]))
			*error = 1;
		else
			numbers[i] = ft_atoi_safe(strs[i], error);
		if (*error)
		{
			free(numbers);
			return (NULL);
		}
	}
	return (numbers);
}

t_stack	*create_stack(int *numbers, int count)
{
	t_stack	*stack;
	t_stack	*new_node;
	int		i;

	stack = NULL;
	i = 0;
	while (i < count)
	{
		new_node = create_node(numbers[i]);
		if (!new_node)
		{
			free_stack(&stack);
			return (NULL);
		}
		add_node_back(&stack, new_node);
		i++;
	}
	return (stack);
}

t_stack	*validate(int *numbers, int count, int *error)
{
	t_stack	*stack;

	if (*error || !numbers)
		return (NULL);
	if (check_duplicates(numbers, count))
	{
		free(numbers);
		return (NULL);
	}
	stack = create_stack(numbers, count);
	free(numbers);
	return (stack);
}

char	**split_arg(char **argv, int *count)
{
	char	**strs;

	strs = ft_split(argv[1], ' ');
	if (!strs || !strs[0])
	{
		free_array(strs);
		return (NULL);
	}
	*count = count_args(strs);
	return (strs);
}

t_stack	*process_args(int argc, char **argv)
{
	char	**strs;
	int		count;
	int		error;
	t_stack	*stack;
	int		*numbers;

	error = 0;
	if (argc == 2)
		strs = split_arg(argv, &count);
	else
	{
		strs = argv + 1;
		count = argc - 1;
	}
	if (argc == 2 && !strs)
		return (NULL);
	numbers = convert(strs, count, &error);
	stack = validate(numbers, count, &error);
	if (argc == 2)
		free_array(strs);
	return (stack);
}
