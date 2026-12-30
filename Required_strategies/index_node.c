/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_node.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabani-h <mabani-h@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 15:10:37 by mabani-h          #+#    #+#             */
/*   Updated: 2026/11/21 13:06:02 by mabani-h         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	index_node(t_node *stack)
{
	t_node	*save_stack;
	t_node	*temp;
	int		i;

	if (!stack)
		return ;
	save_stack = stack;
	while (save_stack)
	{
		i = 0;
		temp = stack;
		while (temp)
		{
			if (temp->value < save_stack->value)
				i++;
			temp = temp->next;
		}
		save_stack->index = i;
		save_stack = save_stack->next;
	}
}
