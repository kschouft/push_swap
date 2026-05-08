/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:21:52 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:30:31 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_empty_arg(char *av)
{
	int	i;

	i = 0;
	while (av[i])
	{
		if (av[i] >= '0' && av[i] <= '9')
			return (1);
		i++;
	}
	write (1, "Error\n", 6);
	return (0);
}

int	check_list_doubl(long *tab, int len)
{
	int	i;
	int	j;

	i = 0;
	j = 1;
	while (i < len)
	{
		while (j <= len)
		{
			if (tab[j] == tab[i])
			{
				write(1, "Error\n", 6);
				return (0);
			}
			j++;
		}
		i++;
		j = i + 1;
	}
	return (1);
}
