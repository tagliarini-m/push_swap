/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 19:11:12 by mgomes-t          #+#    #+#             */
/*   Updated: 2025/12/21 14:00:35 by mgomes-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define INT_MAX 2147483647
# define INT_MIN -2147483648
# define ERROR_ATOI 2147483647

# include "../libft/libft.h"
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	int				index;
	struct s_stack	*next;
	struct s_stack	*prev;
	char			id;

}			t_stack;

void	ft_putstr_fd(char *s, int fd);
int		ft_isdigit(int c);
int		ft_atoi(const char *string);
int	ft_lstsize_safe(t_stack *lst);
void	add_node_front(t_stack **stack, t_stack *new_node);
void	add_node_back(t_stack **stack, t_stack *new_node);
void	swap(t_stack **stack);
void	push(t_stack **src, t_stack **dest);
void	rotate(t_stack **stack);
void	reverse_rotate(t_stack **stack);
void	sort(t_stack **a, t_stack **b);
void	pa(t_stack **src, t_stack **dest, char id);
void	pb(t_stack **src, t_stack **dest, char id);
void	ra(t_stack **stack, char id);
void	sa(t_stack **a, char id);
void	rra(t_stack **a, char id);
void	stack_init(t_stack **stack);
t_stack	*remove_first_node(t_stack **stack);
t_stack	*remove_last_node(t_stack *stack);
void	free_stack(t_stack **stack);
t_stack	*process_args(int argc, char **argv);
int		is_number(char *str);
int		ft_atoi_safe(const char *str, int *error);
int		check_duplicates(int *numbers, int size);
t_stack	*create_node(int value);
void	free_stack(t_stack **stack);
void	free_array(char **arr);
int		count_args(char **arr);
void	index_stack(t_stack **stack);
void	sort_to_five(t_stack **a, t_stack **b, int *count);


#endif
