// /* ************************************************************************** */
// /*                                                                            */
// /*                                                        :::      ::::::::   */
// /*   main.c                                             :+:      :+:    :+:   */
// /*                                                    +:+ +:+         +:+     */
// /*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
// /*                                                +#+#+#+#+#+   +#+           */
// /*   Created: 2025/11/05 19:10:47 by mgomes-t          #+#    #+#             */
// /*   Updated: 2025/12/12 19:05:15 by mgomes-t         ###   ########.fr       */
// /*                                                                            */
// /* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

/* Verifica se a string é um número válido */
int	is_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' || str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (!ft_isdigit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

/* Converte string para int com verificação de overflow */
int	ft_atoi_safe(const char *str, int *error)
{
	long	num;
	int		sign;
	int		i;

	num = 0;
	sign = 1;
	i = 0;
	while ((str[i] >= 9 && str[i] <= 13) || str[i] == 32)
		i++;
	if (str[i] == '-')
		sign = -1;
	if (str[i] == '-' || str[i] == '+')
		i++;
	while (str[i] >= '0' && str[i] <= '9')
	{
		num = num * 10 + (str[i] - '0');
		i++;
	}
	num *= sign;
	if (num > INT_MAX || num < INT_MIN)
	{
		*error = 1;
		return (0);
	}
	return ((int)num);
}

/* Verifica se existe duplicatas no array */
int	check_duplicates(int *numbers, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size)
	{
		j = i + 1;
		while (j < size)
		{
			if (numbers[i] == numbers[j])
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

/* Cria um novo nó da lista */
t_stack	*create_node(int value)
{
	t_stack	*new;

	new = ft_calloc(1, sizeof(t_stack));
	if (!new)
		return (NULL);
	new->value = value;
	new->next = NULL;
	new->prev = NULL;
	return (new);
}


/* Libera toda a lista */
void	free_stack(t_stack **stack)
{
	t_stack	*current;
	t_stack	*next;

	if (!stack || !*stack)
		return;
	current = *stack;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	*stack = NULL;
}

/* Libera array de strings */
void	free_array(char **arr)
{
	int	i;

	if (!arr)
		return;
	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		i++;
	}
	free(arr);
}

/* Conta elementos no array de strings */
int	count_args(char **arr)
{
	int	count;

	count = 0;
	while (arr[count])
		count++;
	return (count);
}

/* Valida e converte strings para array de inteiros */
int	*validate_and_convert(char **strs, int count, int *error)
{
	int	*numbers;
	int	i;

	numbers = malloc(sizeof(int) * count);
	if (!numbers)
	{
		*error = 1;
		return (NULL);
	}
	i = 0;
	while (i < count)
	{
		if (!is_number(strs[i]))
		{
			*error = 1;
			free(numbers);
			return (NULL);
		}
		numbers[i] = ft_atoi_safe(strs[i], error);
		if (*error)
		{
			free(numbers);
			return (NULL);
		}
		i++;
	}
	return (numbers);
}

/* Cria a stack a partir de um array de inteiros */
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

/* Processa argumentos e cria a stack */
t_stack	*process_args(int argc, char **argv)
{
	char	**strs;
	int		*numbers;
	int		count;
	int		error;
	t_stack	*stack;

	error = 0;
	if (argc == 2)
	{
		strs = ft_split(argv[1], ' ');
		if (!strs || !strs[0])
		{
			free_array(strs);
			return (NULL);
		}
		count = count_args(strs);
	}
	else
	{
		strs = argv + 1;
		count = argc - 1;
	}

	numbers = validate_and_convert(strs, count, &error);
	if (error || !numbers)
	{
		if (argc == 2)
			free_array(strs);
		return (NULL);
	}

	if (check_duplicates(numbers, count))
	{
		free(numbers);
		if (argc == 2)
			free_array(strs);
		return (NULL);
	}

	stack = create_stack(numbers, count);
	free(numbers);
	if (argc == 2)
		free_array(strs);

	return (stack);
}

/* Função para printar a stack (debug) */
void	print_stack(t_stack *stack)
{
	while (stack)
	{
		printf("%d\n", stack->value);
		stack = stack->next;
	}
	printf("--\n");
}

int	main(int argc, char **argv)
{
	t_stack	*a;
	t_stack	*b;
	t_stack	*temp;

	if (argc < 2)
		return (0);

	temp = process_args(argc, argv);
	if (!a)
	{
		ft_putstr_fd("Error\n", 2);
		return (1);
	}



	b = ft_calloc(1, sizeof(t_stack));
	a = ft_calloc(1, sizeof(t_stack));

	/* fazer o radix*/

	/*	mano voce precisa fazer um loop que vai percorrer todos os bits de um int (32)
		e se parar entre 0 e 1 separar entre stack a e stack b							*/
	int	i = 32;

		while (temp->value)
		{
			if (temp->value << i == 0)
			{
				push(&temp, &a);
			}
			if (temp->value == 1)
			{
				push(&temp, &b);
			}
			i--;
		}


	/*liberar a memória */
	free_stack(&a);

	return (0);
}
