/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 19:10:47 by mgomes-t          #+#    #+#             */
/*   Updated: 2025/12/21 13:30:15 by mgomes-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	is_sorted(t_stack *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	int		count;

	if (argc < 2)
		return (0);
	a = process_args(argc, argv);
	count = ft_lstsize_safe(a);
	if (!a)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}
	b = NULL;
	if (is_sorted(a) == 0)
	{
		if (count < 6)
			sort_to_five(&a, &b, &count);
		else
			sort(&a, &b);
	}
	free_stack(&a);
	free_stack(&b);
	return (0);
}
