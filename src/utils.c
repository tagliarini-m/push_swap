/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 23:55:00 by mgomes-t          #+#    #+#             */
/*   Updated: 2025/12/20 21:34:53 by mgomes-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	add_node_back(t_stack **stack, t_stack *new_node)
{
	t_stack	*temp;

	if (!new_node)
		return;
	if (*stack == NULL)
	{
		*stack = new_node;
		return;
	}
	temp = *stack;
	while (temp->next != NULL)
		temp = temp->next;
	temp->next = new_node;
	new_node->prev = temp;
}

void	add_node_front(t_stack **stack, t_stack *new_node)
{
	t_stack	*temp;

	if (!new_node)
		return;
	if (*stack == NULL)
	{
		*stack = new_node;
		return;
	}

	temp = *stack;
	temp->prev = new_node;
	new_node->next = temp;
	*stack = new_node;
}

int	ft_lstsize_safe(t_stack *lst)
{
	int	count;

	count = 0;
	while (lst != NULL)
	{
		lst = lst->next;
		count++;
	}
	return (count);
}

void	check_stack(t_stack **a, t_stack **b, int i)
{
	int	j;
	int	size;
	t_stack *temp;

	size = ft_lstsize_safe(*a);
	j= 0;
	while (j < size)
	{
		temp = *a;
		if (((temp->index >> i) & 1) == 0)
			pb(a, b, 'b');
		else
			ra(a, 'a');
		j++;
	}
}

void	index_stack(t_stack **stack)
{
	t_stack	*head;
	t_stack	*current;
	int 	match;

	head = *stack;
	while (head)
	{
		match = 0;
		current = *stack;
		while(current)
		{
			if (head->value > current->value)
				match++;
			current = current->next;
		}
		head->index = match;
		head = head->next;
	}
}
void	sort(t_stack **a, t_stack **b)
{
	int	i;
	int	size;
	int	max_bits;

	size = ft_lstsize_safe(*a);
	index_stack(a);

	max_bits = 0;

	while (((size - 1) >> max_bits) != 0)
		max_bits++;

	i = 0;
	while(i < max_bits)
	{
		check_stack(a, b, i);
		while (ft_lstsize_safe(*b) > 0)
			pa(b, a, 'a');
		i++;
	}
}












