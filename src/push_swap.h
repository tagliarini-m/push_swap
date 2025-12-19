/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 19:11:12 by mgomes-t          #+#    #+#             */
/*   Updated: 2025/12/13 00:01:18 by mgomes-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define INT_MAX 2147483647
# define INT_MIN -2147483648
# define ERROR_ATOI 2147483647
#endif


#include "../libft/libft.h"

typedef struct s_stack
{
	int	value;
	struct s_stack	*next;
	struct s_stack	*prev;

}			t_stack;

void	ft_putstr_fd(char *s, int fd);
int		ft_isdigit(int c);
int		ft_atoi(const char *string);
void	add_node_front(t_stack **stack, t_stack *new_node);
void	add_node_back(t_stack **stack, t_stack *new_node);
void	swap(t_stack **stack);
void	push(t_stack **src, t_stack **dest);
void	rotate(t_stack **stack);
void	reverse_rotate(t_stack **stack);


