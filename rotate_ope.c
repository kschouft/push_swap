/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_ope.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:22:56 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:22:57 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stddef.h>
#include <stdbool.h>
#include "push_swap.h"

void	rotate(t_stack *stack, bool is_reverse)
{
	if (is_reverse)
	{
		stack->last->next = stack->first;
		stack->first->prev = stack->last;
		stack->first = stack->first->prev;
		stack->last = stack->last->prev;
	}
	else
	{
		stack->last->next = stack->first;
		stack->first->prev = stack->last;
		stack->last = stack->last->next;
		stack->first = stack->first->next;
	}
	stack->first->prev = NULL;
	stack->last->next = NULL;
}

void	rotate_a(t_stack *stack_a)
{
	rotate(stack_a, false);
	write(1, "ra\n", 3);
}

void	reverse_rotate_a(
	t_stack *stack_a)
{
	rotate(stack_a, true);
	write(1, "rra\n", 4);
}

void	rotate_b(t_stack *stack_b)
{
	rotate(stack_b, false);
	write(1, "rb\n", 3);
}

void	reverse_rotate_b(t_stack *stack_b)
{
	rotate(stack_b, true);
	write(1, "rrb\n", 4);
}
