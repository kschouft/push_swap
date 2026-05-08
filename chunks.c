/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunks.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:22:01 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:22:03 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	fill_chunck(t_elem **a, t_elem **array, int size, t_elem ***biggest)
{
	int	i;

	i = -1;
	while (i < size - 1)
	{
		if ((*a)->chunck)
		{
			*a = (*a)->next;
			continue ;
		}
		array[++i] = *a;
		if (!(*biggest) || (*a)->value > (**biggest)->value)
			*biggest = &array[i];
		*a = (*a)->next;
	}
}

void	final_chunck(t_elem *a, t_elem **array, int size, t_elem **biggest)
{
	int	j;

	while (a)
	{
		if ((a->chunck) || (a->value >= (*biggest)->value))
		{
			a = a->next;
			continue ;
		}
		*biggest = a;
		j = -1;
		while (++j < size)
		{
			if (array[j]->value > (*biggest)->value)
				biggest = &array[j];
		}
		a = a->next;
	}
}

void	init_chunck(t_elem *a_head, int chunck, int chunck_size)
{
	t_elem	**array;
	t_elem	*a;
	t_elem	**biggest;
	int		i;

	a = a_head;
	array = malloc(sizeof(*array) * chunck_size);
	if (!array)
		return ;
	biggest = NULL;
	fill_chunck(&a, array, chunck_size, &biggest);
	final_chunck(a, array, chunck_size, biggest);
	i = -1;
	while (++i < chunck_size)
		array[i]->chunck = chunck;
	free(array);
}

void	sort_chunck(t_stack *stack_a, t_stack *stack_b, int i, int chunck_size)
{
	int	count;

	count = 0;
	while (count != chunck_size)
	{
		if (stack_a->first->chunck == i)
		{
			push_b(stack_a, stack_b);
			count += 1;
			continue ;
		}
		if (stack_a->first->chunck == 1)
		{
			push_b(stack_a, stack_b);
			if (count)
				rotate_b(stack_b);
			continue ;
		}
		rotate_a(stack_a);
	}
}
