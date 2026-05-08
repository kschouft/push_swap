/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:21:41 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:21:43 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_list_sort(long *tab, int j)
{
	int	i;
	int	l;

	i = 0;
	l = 0;
	if (!check_list_doubl(tab, j))
		return (0);
	while (i < j)
	{
		if (tab[i] < tab[i + 1])
			l++;
		i++;
	}
	if (l == j)
	{
		return (0);
	}
	return (1);
}

int	check_list_value(long value)
{
	if (value > 2147483647 || value < -2147483648)
	{
		write(1, "Error\n", 6);
		return (0);
	}
	return (1);
}

int	check_double_sign(char *args, int i, int j)
{
	while (args[i])
		i++;
	if (i == 1)
	{
		if (args[j] < '0' || args[j] > '9')
			return (0);
	}
	if (i > 1)
	{
		while (j < i)
		{
			if (args[j] == '-' && args[j + 1] == '-')
				return (0);
			if (args[j] == '+' && args[j + 1] == '+')
				return (0);
			if (args[j] == '-' && args[j + 1] == '+')
				return (0);
			if (args[j] == '+' && args[j + 1] == '-')
				return (0);
			j++;
		}
	}
	return (1);
}

int	check_list(char **args, long *tab, int *j)
{
	long	k;
	int		l;

	l = 0;
	while (args[l])
	{
		if (!check_double_sign(args[l], 0, 0))
		{
			write(1, "Error\n", 6);
			return (0);
		}
		if (!ft_atoi(&k, args[l]))
		{
			write(1, "Error\n", 6);
			return (0);
		}
		tab[l] = k;
		if (!check_list_value(k))
			return (0);
		l++;
	}
	*j = l;
	return (1);
}

int	init_check_list(char **args, int i)
{
	long	*tab;
	int		j;

	j = 0;
	tab = malloc(sizeof(long) * i);
	if (!check_list(args, tab, &j))
	{
		free(tab);
		return (0);
	}
	if (!check_list_sort(tab, j - 1))
	{
		free(tab);
		return (0);
	}
	free(tab);
	return (1);
}
