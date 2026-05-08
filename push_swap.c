/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:22:33 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:22:35 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include "push_swap.h"

void	push_swap(t_tree *root, int chunck_size, int j)
{
	int	i;

	i = 0;
	while (++i < j)
		sort_chunck(&root->a, &root->b, i, chunck_size);
	while (root->a.first)
		push_b(&root->a, &root->b);
	while (root->b.first->chunck == 0 || root->b.last->chunck == 0)
		find_number(&root->a, &root->b, 0);
	i = j;
	while (--i > 0)
		while (root->b.first && (root->b.first->chunck == i
				|| root->b.last->chunck == i))
			find_number(&root->a, &root->b, i);
}

int	push_swap_init(t_tree *root, int ac)
{
	int	i;
	int	j;
	int	chunck_size;

	i = 0;
	j = 0;
	ac = ac - 1;
	if (ac <= 5)
		sort_small_list(root, ac);
	if (ac > 5)
	{
		if (ac <= 151)
			j = 5;
		if (ac > 151)
			j = 15;
		chunck_size = (ac - 1) / j;
		while (++i < j)
			init_chunck(root->a.first, i, chunck_size);
		push_swap(root, chunck_size, j);
	}
	free (root->head);
	return (1);
}
