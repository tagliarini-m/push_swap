/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgomes-t <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/05 19:10:47 by mgomes-t          #+#    #+#             */
/*   Updated: 2025/11/11 22:48:04 by mgomes-t         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

#include <stdio.h>

int	is_number(char *argv)
{
	int	i;
	int	num;

	i = 0;
	if (argv[i] == '-' || argv[i] == '+')
		i++;
	if (!argv[i])
		return (0);
	while (argv[i])
	{
		if (!ft_isdigit(argv[i]))
			return (0);
		i++;
	}
	return (1);
}

int	check_dup(char **stack, int i)
{
	int k;
	char *temp;

	while (stack[i])
	{
		k = i + 1;
		while (stack[k])
		{
			if (ft_atoi(stack[k]) == ft_atoi(stack[i]))
			{
				return (1);
			}
			if (ft_atoi(stack[k]) < ft_atoi(stack[i]))
			{
				temp = stack[i];
				stack[i] = stack[k];
				stack[k] = temp;
			}
			k++;
		}
		i++;
	}
	return (0);
}

int	ft_atoi_safe(const char *string)
{
	size_t	i;
	size_t	num;
	int		sign;

	sign = 1;
	i = 0;
	num = 0;
	while ((string[i] >= 9 && string[i] <= 13) || string[i] == 32)
		i++;
	if (string[i] == '-')
		sign = -1;
	if (string[i] == '-' || string[i] == '+')
		i++;
	while (string[i] >= '0' && string[i] <= '9')
		num = num * 10 + (string[i++] - '0');
	if ((long)num <= INT_MIN || num >= INT_MAX)
		return (ERROR_ATOI);
	return ((int)(num * sign));
}

int	main(int argc, char **argv)
{
	int		i;
	int		j;
	char	**tabela;
	int		**tabela_int;

	// sem argumentos retorna erro
	if (argc < 2)
	{
		ft_putstr_fd("Error\n", 1);
		return (1);
	}
	// letras em multi arg retorna erro
	if (check_dup(argv, 1) == 1)
	{
		ft_putstr_fd("Error\n", 1);
		return (1);
	}

	i = 1;
	// se argumentos for single arg
	if (argc == 2)
	{
		tabela = ft_split(argv[i], ' ');
		if (!tabela || !tabela[0])
		{
			ft_putstr_fd("Error\n", 1);
			free(tabela);
			return (1);
		}
		j = 0;
		while (tabela[j])
		{
			if (check_dup(tabela, 0) == 1)
			{
				ft_putstr_fd("Error\n", 1);
				while (tabela[j])
					free(tabela[j++]);
				free(tabela);
				return (1);
			}

			if (!is_number(tabela[j]) || !tabela[j] || ft_atoi_safe(tabela[j]) == ERROR_ATOI)
			{
				ft_putstr_fd("Error\n", 1);
				j = 0;
				while (tabela[j]) // free_stack error_free
					free(tabela[j++]);
				free(tabela);
				return (1);
			}
			j++;
		}
		j = 0;
		while (tabela[j])
			free(tabela[j++]);
		free(tabela);
		return 0;
	}

	// se argumentos for multi arg
	while (i < argc)
	{
 			if (!is_number(argv[i]) )
		{
			ft_putstr_fd("Error\n", 1);
			return (1);
		}
		i++;
	}
	return (0);
}
