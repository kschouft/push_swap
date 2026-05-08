/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_ope.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:23:48 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:23:50 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap(t_stack *stack)
{
	stack->first->prev = stack->first->next;
	stack->first->next = stack->first->prev->next;
	stack->first->prev->next = stack->first;
	stack->first = stack->first->prev;
	stack->first->prev = NULL;
}

void	swap_a(t_stack *stack_a)
{
	swap(stack_a);
	write(1, "sa\n", 3);
}

void	swap_b(t_stack *stack_b)
{
	swap(stack_b);
	write(1, "sb\n", 3);
}
