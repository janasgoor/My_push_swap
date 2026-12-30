/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabu-ham <jabu-ham@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/26 17:10:05 by jabu-ham          #+#    #+#             */
/*   Updated: 2026/11/23 14:42:16 by jabu-ham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_stack
{
	int				value;
	struct s_stack	*next;
	int				index;
}					t_node;

t_node				*new_node(int value);
t_node				*pop_front(t_node **stack);
t_node				*get_last(t_node *stack);
void				add_front(t_node **stack, t_node *new);
void				push(t_node **from, t_node **to);
void				pa(t_node **a, t_node **b);
void				pb(t_node **a, t_node **b);
void				reverse_rotate(t_node **stack);
void				rra(t_node **a);
void				rrb(t_node **b);
void				rrr(t_node **a, t_node **b);
void				rotate(t_node **stack);
void				ra(t_node **a);
void				rb(t_node **b);
void				rr(t_node **a, t_node **b);
void				swap(t_node **stack);
void				sa(t_node **a);
void				sb(t_node **b);
void				ss(t_node **a, t_node **b);
int					is_space(char c);
int					has_duplicate(t_node *stack, int number);
int					append_number(t_node **stack, int number);
int					parse_input(char **argv, t_node **stack);
void				free_stack(t_node **stack);
int					stack_size(t_node *stack);
int					is_sorted(t_node *stack);
double				compute_disorder(t_node *a);
int					get_min_index(t_node **a);
int					stack_size(t_node *a);
void				bring_to_top(t_node **a, int idx);
void				selection_sort(t_node **a, t_node **b);
int					indexsort(t_node **x);
void				index_node(t_node *stack);
void				radix_sort(t_node **stack_a, t_node **stack_b);
void				adaptive(t_node	**a, t_node **b);
int					get_chunk_size(int size);
void				push_chunks(t_node **a, t_node **b);
int					get_max_position(t_node **stack);
void				bring_to_top(t_node **b, int pos);
void				sort_chunk(t_node **a, t_node **b);
#endif
