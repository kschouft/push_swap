/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:22:10 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:22:16 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include <stdio.h>
#include "push_swap.h"

int	init_create_elems(t_tree *root, int size, char **args)
{
	t_elem		*elem_itr;
	int			i;
	long int	j;

	j = 0;
	root->a.first = root->head;
	root->a.first->prev = NULL;
	elem_itr = root->a.first;
	i = -1;
	while (++i < (size - 1))
	{
		ft_atoi(&j, args[i]);
		elem_itr->value = j;
		elem_itr->chunck = 0;
		elem_itr->next = elem_itr + 1;
		elem_itr->next->prev = elem_itr;
		elem_itr++;
	}
	ft_atoi(&j, args[i]);
	root->a.last = elem_itr;
	elem_itr->value = j;
	elem_itr->chunck = 0;
	elem_itr->next = NULL;
	return (1);
}

int	init_create_elems_args(t_tree *root, char **av, int ac)
{
	int	j;

	j = ac;
	if (!init_check_list(&av[1], j))
		return (0);
	root->head = malloc(sizeof(*root->head) * (ac - 1));
	if (!root->head)
		return (0);
	if (!init_create_elems(root, ac - 1, &av[1]))
		return (0);
	return (1);
}

int	free_tab(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		free (tab[i]);
		i++;
	}
	free (tab);
	return (0);
}

int	init_create_elems_str(t_tree *root, char **av, int *j)
{
	char	**tab;

	tab = ft_split(av[1], ' ', j, 0);
	if (!init_check_list(tab, *j))
		return (free_tab(tab));
	root->head = malloc(sizeof(*root->head) * *j);
	if (!root->head)
		return (free_tab(tab));
	if (!init_create_elems(root, *j, tab))
		return (free_tab(tab));
	free_tab(tab);
	*j += 1;
	return (1);
}

int	main(int ac, char **av)
{
	t_tree	root;
	int		j;

	if (ac < 2)
		return (0);
	if (ac > 2)
	{
		j = ac;
		if (!init_create_elems_args(&root, av, ac))
			return (0);
	}
	if (ac == 2)
	{
		if (!check_empty_arg(av[1]))
			return (0);
		if (!init_create_elems_str(&root, av, &j))
			return (0);
	}
	root.b.first = NULL;
	root.b.last = NULL;
	if (!push_swap_init(&root, j))
		return (0);
	return (0);
}
