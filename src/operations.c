/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/12 19:36:06 by mgomes-t          #+#    #+#             */
/*   Updated: 2025/12/20 22:57:58 by mgomes-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	swap(t_stack **stack)
{
	t_stack	*first;
	t_stack	*second;

	first = *stack;
	second = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	second->next = first;
	first->prev = second;
	second->prev = NULL;
	*stack = second;
}

void	push(t_stack **src, t_stack **dest)
{
	t_stack	*temp;

	if (!src || !*src)
		return ;
	temp = *src;
	*src = (*src)->next;
	if (*src)
		(*src)->prev = NULL;
	temp->prev = NULL;
	temp->next = *dest;
	if (*dest)
		(*dest)->prev = temp;
	*dest = temp;
}

void	rotate(t_stack **stack)
{
	t_stack	*node_to_remove;

	if (!*stack || !stack || !(*stack)->next)
		return ;
	node_to_remove = remove_first_node(stack);
	add_node_back(stack, node_to_remove);
}

void	reverse_rotate(t_stack **stack)
{
	t_stack	*temp;
	t_stack	*node_to_remove;

	temp = *stack;
	node_to_remove = remove_last_node(temp);
	add_node_front(&temp, node_to_remove);
	*stack = temp;
}
