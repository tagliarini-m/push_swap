/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_to_five.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/21 13:17:50 by mgomes-t          #+#    #+#             */
/*   Updated: 2025/12/21 18:21:34 by mgomes-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	get_biggest(t_stack *c)
{
	int		big;
	t_stack *current;

	current = c;
	if (!current)
		return (0);
	big = current->value;
	while (current)
	{
		if (current->value > big)
			big = current->value;
		current = current->next;
	}
	return (big);
}

int	get_smallest(t_stack *current)
{
	int		small;

	if (!current)
		return (0);
	small = current->value;
	while (current)
	{
		if (current->value < small)
			small = current->value;
		current = current->next;
	}
	return (small);
}

void	sort_two(t_stack **stack)
{
	t_stack	*head;

	head = *stack;
	if (!head || !head->next)
		return ;
	if ((head->value > head->next->value))
		sa(stack, 'a');
}


void	sort_three(t_stack **a)
{
	t_stack	*current;
	int		big;

	current = *a;
	big = get_biggest(current);
	if (current->value == big)
		ra(a, 'a');
	else if (current->next->value == big)
		rra(a, 'a');
	if ((*a)->value > (*a)->next->value)
		sa(a, 'a');
}

int	find_pos(t_stack *current, int small)
{
	int	pos;

	pos = 0;
	while (current)
	{
		if (current->value == small)
			return (pos);
		current = current->next;
		pos++;
	}
	return (-1);
}

void	sort_five(t_stack **a, t_stack **b)
{
	int	size;
	int	small;
	int	pos;

	size = ft_lstsize_safe(*a);
	while (size > 3)
	{
		small = get_smallest(*a);
		pos = find_pos(*a, small);
		if (pos <= 2)
		{
			while ((*a)->value != small)
				ra(a, 'a');
		}
		else
		{
			while ((*a)->value != small)
				rra(a, 'a');
		}
		pb(a, b, 'b');
		size--;
	}

	sort_three(a);
	pa(b, a, 'a');
	pa(b, a, 'a');

}

void	sort_to_five(t_stack **a, t_stack **b, int *count)
{
	if (*count == 2)
		sort_two(a);
	if (*count == 3)
		sort_three(a);
	if (*count >= 4 && *count <= 5)
		sort_five(a, b);
}
