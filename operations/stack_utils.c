/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabani-h <mabani-h@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 12:16:36 by mabani-h          #+#    #+#             */
/*   Updated: 2026/11/08 08:05:07 by mabani-h         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		return (NULL);
	node->value = value;
	node->next = NULL;
	node->index = 0;
	return (node);
}

void	add_front(t_node **stack, t_node *new)
{
	new->next = *stack;
	*stack = new;
}

t_node	*pop_front(t_node **stack)
{
	t_node	*tmp;

	if (!*stack)
		return (NULL);
	tmp = *stack;
	*stack = tmp->next;
	tmp->next = NULL;
	return (tmp);
}

t_node	*get_last(t_node *stack)
{
	while (stack->next)
		stack = stack->next;
	return (stack);
}

void	free_stack(t_node **stack)
{
	t_node	*temp;

	while (*stack)
	{
		temp = (*stack)->next;
		free(*stack);
		*stack = temp;
	}
}
