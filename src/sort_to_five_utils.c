/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_to_five_utils.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/21 13:24:10 by mgomes-t          #+#    #+#             */
/*   Updated: 2025/12/21 14:10:43 by mgomes-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

void	sa(t_stack **a, char id)
{
	swap(a);
	if (id == 'a')
		write(1, "sa\n", 3);
	else
	{
		write(1, "error\n", 6);
	}
}

void	rra(t_stack **a, char id)
{
	reverse_rotate(a);
	if (id == 'a')
		write(1, "rra\n", 4);
}
