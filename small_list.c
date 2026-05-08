/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_list.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:23:07 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:23:08 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_stack *stack_a)
{
	if (stack_a->first->value > stack_a->first->next->value)
		swap_a(stack_a);
}

void	sort_three(t_stack *stack_a)
{
	int	i;
	int	biggest;

	i = find_biggest(stack_a, &biggest);
	if (i == 0)
		rotate_a(stack_a);
	if (i == 1)
		reverse_rotate_a(stack_a);
	sort_two(stack_a);
}

void	sort_four(t_stack *stack_a, t_stack *stack_b)
{
	int	i;
	int	biggest;

	i = find_biggest(stack_a, &biggest);
	if (i <= 1)
	{
		while (stack_a->first->value != biggest)
			rotate_a(stack_a);
		push_b(stack_a, stack_b);
	}
	if (i > 1)
	{
		while (stack_a->first->value != biggest)
			reverse_rotate_a(stack_a);
		push_b(stack_a, stack_b);
	}
	sort_three(stack_a);
	push_a(stack_a, stack_b);
	rotate_a(stack_a);
}

void	sort_five(t_stack *stack_a, t_stack *stack_b)
{
	int	i;
	int	lowest;

	i = find_lowest(stack_a, &lowest);
	if (i <= 1)
	{
		while (stack_a->first->value != lowest)
			rotate_a(stack_a);
	}
	if (i > 1)
	{
		while (stack_a->first->value != lowest)
			reverse_rotate_a(stack_a);
	}
	push_b(stack_a, stack_b);
	sort_four(stack_a, stack_b);
	push_a(stack_a, stack_b);
}

void	sort_small_list(t_tree *root, int ac)
{
	if (ac == 2)
		sort_two(&root->a);
	if (ac == 3)
		sort_three(&root->a);
	if (ac == 4)
		sort_four(&root->a, &root->b);
	if (ac == 5)
		sort_five(&root->a, &root->b);
}
