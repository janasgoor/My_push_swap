/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   input_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabani-h <mabani-h@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 12:09:56 by mabani-h          #+#    #+#             */
/*   Updated: 2026/11/06 12:13:50 by mabani-h         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_space(char m)
{
	return (m == ' ' || m == '\t' || m == '\n'
		|| m == '\v' || m == '\f' || m == '\r');
}

int	has_duplicate(t_node *stack, int number)
{
	while (stack)
	{
		if (stack->value == number)
			return (1);
		stack = stack->next;
	}
	return (0);
}

int	append_number(t_node **stack, int number)
{
	t_node	*node;
	t_node	*last;

	node = new_node(number);
	if (!node)
		return (0);
	if (!*stack)
	{
		*stack = node;
		return (1);
	}
	last = *stack;
	while (last->next)
		last = last->next;
	last->next = node;
	return (1);
}
