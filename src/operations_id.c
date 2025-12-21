/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_id.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 19:47:45 by mgomes-t          #+#    #+#             */
/*   Updated: 2025/12/20 21:34:15 by mgomes-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	pa(t_stack **src, t_stack **dest, char id)
{
	push(src, dest);
	if (id == 'a')
		write(1, "pa\n", 3);
	else
	{
		write(1, "error\n", 6);
	}
}
void	pb(t_stack **src, t_stack **dest, char id)
{
	push(src, dest);
	if (id == 'b')
		write(1, "pb\n", 3);
	else
	{
		write(1, "error\n", 6);
	}
}

void	ra(t_stack **stack, char id)
{
	rotate(stack);
	if	(id == 'a')
		write(1, "ra\n", 3);
			else
	{
		write(1, "error ra\n", 9);
	}
}

