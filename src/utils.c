/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 23:55:00 by mgomes-t          #+#    #+#             */
/*   Updated: 2025/12/18 21:04:22 by mgomes-t         ###   ########.fr       */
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


// Use um contador (size) para repetir a operação tantas vezes quantos números existirem na pilha

t_stack	*check_stack(t_stack **a, t_stack **b, int i)
{
	int	j;
	int	size;

	size = ft_lstsize(a);
	j= 0;
	while (j < size)
	{
		if (((*(a->value) >> i) & 1) == 0)
			rotate(&a);
		if (((a->value >> i) & 1) == 1)
			push(&a, &b);
		j++;
	}
}

t_stack	*sort(t_stack **a, t_stack **b)
{
	int	i;
	int	j;
	int	size;
	int	size_b;

	size = ft_lstsize(a);
	i = 0;
	j = 0;

	while(i < 32)
	{
		// while (j < size)
		// {
		// 	if (((a->value >> i) & 1) == 0)
		// 		rotate(&a);
		// 	if (((a->value >> i) & 1) == 1)
		// 		push(&a, &b);
		// 	j++;
		// }
		while (ft_lstsize(size_b) > 0)
		{
			push(b, a);
			size_b--;
		}
		i++;
	}


}
