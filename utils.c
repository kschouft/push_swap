/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:24:06 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:24:08 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <limits.h>

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_atoi(long int *k, char *str)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	*k = 0;
	if (ft_strlen(str) >= 12)
		return (0);
	while (str[i] == '+' || str[i] == '-')
	{
		if (str[i] == '-')
			j++;
		i++;
	}
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
			*k = *k * 10 + str[i] - '0';
		else
			return (0);
		i++;
	}
	if (j % 2 != 0)
		*k = -(*k);
	return (1);
}

int	get_clockwise(t_stack *stack_b, int chunck, int *biggest)
{
	t_elem	*first_itr;
	t_elem	*last_itr;
	int		clockwise;

	clockwise = 0;
	first_itr = stack_b->first;
	last_itr = stack_b->last;
	while ((first_itr->next && first_itr->chunck == chunck)
		|| (last_itr->prev && last_itr->chunck == chunck))
	{
		if (first_itr->value > *biggest)
		{
			*biggest = first_itr->value;
			clockwise = 1;
		}
		first_itr = first_itr->next;
		if (last_itr->value > *biggest)
		{
			*biggest = last_itr->value;
			clockwise = 0;
		}
		last_itr = last_itr->prev;
	}
	return (clockwise);
}

void	find_number(t_stack *stack_a, t_stack *stack_b, int chunck)
{
	int		biggest;
	int		clockwise;

	biggest = INT_MIN;
	clockwise = get_clockwise(stack_b, chunck, &biggest);
	if (!stack_b->first)
		return ;
	if (stack_b->first == stack_b->last)
	{
		push_a(stack_a, stack_b);
		return ;
	}
	if (clockwise == 1)
	{
		while (stack_b->first->value != biggest)
			rotate_b(stack_b);
		push_a(stack_a, stack_b);
	}
	else
	{
		while (stack_b->first->value != biggest)
			reverse_rotate_b(stack_b);
		push_a(stack_a, stack_b);
	}
}
