/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_list_utils.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:23:25 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:23:27 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_lowest(t_stack *stack_a, int *lowest)
{
	t_elem	*itr;
	t_elem	*check;
	int		i;

	itr = stack_a->first;
	check = stack_a->first;
	*lowest = itr->value;
	i = 0;
	while (itr->next)
	{
		if (itr->value < *lowest)
			*lowest = itr->value;
		itr = itr->next;
	}
	if (itr->value < *lowest)
		*lowest = itr->value;
	while (check->next)
	{
		if (check->value == *lowest)
			break ;
		i++;
		check = check->next;
	}
	return (i);
}

int	find_biggest(t_stack *stack_a, int *biggest)
{
	t_elem	*itr;
	t_elem	*check;
	int		i;

	itr = stack_a->first;
	check = stack_a->first;
	*biggest = itr->value;
	i = 0;
	while (itr->next)
	{
		if (itr->value > *biggest)
			*biggest = itr->value;
		itr = itr->next;
	}
	if (itr->value > *biggest)
		*biggest = itr->value;
	while (check->next)
	{
		if (check->value == *biggest)
			break ;
		i++;
		check = check->next;
	}
	return (i);
}
