/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: keschouf <keschouf@student.42nice.f>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/05/18 00:22:43 by keschouf          #+#    #+#             */
/*   Updated: 2023/05/18 00:36:58 by keschouf         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H

# define PUSH_SWAP_H
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>

typedef struct s_elem
{
	int				value;
	int				chunck;
	struct s_elem	*prev;
	struct s_elem	*next;
}					t_elem;

typedef struct s_stack
{
	struct s_elem	*first;
	struct s_elem	*last;
}					t_stack;

typedef struct s_tree
{
	struct s_stack	a;
	struct s_stack	b;
	struct s_elem	*head;
}					t_tree;

void	push(t_stack *pop, t_stack *push);
void	push_a(t_stack *stack_a, t_stack *stack_b);
void	push_b(t_stack *stack_a, t_stack *stack_b);
void	swap_a(t_stack *stack_a);
void	swap_b(t_stack *stack_b);
void	rotate_a(t_stack *stack_a);
void	rotate_b(t_stack *stack_b);
void	reverse_rotate_a(t_stack *stack_a);
void	reverse_rotate_b(t_stack *stack_b);
void	fill_chunck(t_elem **a, t_elem **array, int size, t_elem ***biggest);
void	final_chunck(t_elem *a, t_elem **array, int size, t_elem **biggest);
void	init_chunck(t_elem *a_head, int chunck, int chunck_size);
void	sort_chunck(t_stack *stack_a, t_stack *stack_b, int i, int chunck_size);
char	*ft_strncpy(char *s1, const char *s2, size_t n);
int		ft_nb_word(char const *s, char c);
int		ft_word_len(char const *s, char c);
char	**ft_split(char const *s, char c, int *j, int index);
int		ft_atoi(long int *k, char *str);
int		check_list_doubl(long *tab, int len);
int		check_empty_arg(char *av);
int		check_list_sort(long *tab, int j);
int		check_double_sign(char *args, int i, int j);
int		check_list(char **args, long *tab, int *j);
int		init_check_list(char **args, int i);
int		get_clockwise(t_stack *stack_b, int chunck, int *biggest);
void	find_number(t_stack *stack_a, t_stack *stack_b, int chunck);
int		init_create_elems(t_tree *root, int size, char **args);
void	push_swap(t_tree *root, int chunck_size, int j);
int		push_swap_init(t_tree *root, int ac);
int		find_lowest(t_stack *stack_a, int *lowest);
int		find_biggest(t_stack *stack_a, int *biggest);
void	sort_two(t_stack *stack_a);
void	sort_three(t_stack *stack_a);
void	sort_four(t_stack *stack_a, t_stack *stack_b);
void	sort_five(t_stack *stack_a, t_stack *stack_b);
void	sort_small_list(t_tree *root, int ac);
int		main(int ac, char **av);

#endif
