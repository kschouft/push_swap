/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_ope.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:22:23 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:22:25 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stddef.h>
#include <stdio.h>
#include "push_swap.h"

void	push(t_stack *pop, t_stack *push)
{
	if (!push->first)
	{
		pop->first->next->prev = NULL;
		push->first = pop->first;
		pop->first = pop->first->next;
		push->first->next = NULL;
		push->last = push->first;
		return ;
	}
	if (pop->first == pop->last)
	{
		push->first->prev = pop->first;
		pop->first->next = push->first;
		push->first = pop->first;
		pop->first = NULL;
		pop->last = NULL;
		return ;
	}
	pop->first->next->prev = NULL;
	push->first->prev = pop->first;
	pop->first = pop->first->next;
	push->first->prev->next = push->first;
	push->first = push->first->prev;
	push->first->prev = NULL;
}

void	push_a(t_stack *stack_a, t_stack *stack_b)
{
	push(stack_b, stack_a);
	write(1, "pa\n", 3);
}

void	push_b(t_stack *stack_a, t_stack *stack_b)
{
	push(stack_a, stack_b);
	write(1, "pb\n", 3);
}
