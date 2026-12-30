/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Medium_algorithm.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabu-ham <jabu-ham@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 15:37:23 by jabu-ham          #+#    #+#             */
/*   Updated: 2026/11/23 16:39:03 by jabu-ham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_chunk_size(int size)
{
	int	chunk;

	chunk = 1;
	while (chunk * chunk < size)
		chunk++;
	return (chunk);
}

void	push_chunks(t_node **a, t_node **b)
{
	int	chunk_size;
	int	chunks;
	int	start;
	int	count;
	int	i;

	chunk_size = get_chunk_size(stacksize(*a));
	chunk = stacksize(*a) / chunk_size + 1;
	start = 0;
	while (chunks-- > 0)
	{
		count = stacksize(*a);
		i = 0;
		while (i < count)
		{
			if ((*a)->index >= start
				&& (*a)->index < start + chunk_size)
				pb(a, b);
			else
				ra(a);
			i++;
		}
		start += chunk_size;
	}
}

int	get_max_position(t_node **stack)
{
	int	max;
	int	pos;
	int	max_pos;

	max = stack -> index;
	pos = 0;
	max_pos = 0;
	while (stack)
	{
		if (stach -> index > max)
		{
			max = stack -> index;
			max_pos = pos;
		}
		stack = stack -> next;
		pos++;
	}
	return (max_pos);
}

void	bring_to_top(t_node **b, int pos)
{
	int	size;

	size = stacksize(*b);
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			rb(b);
			pos--;
		}
	}
	else
	{
		while (pos < size)
		{
			rrb(b);
			pos++;
		}
	}
}

void	sort_chunk(t_node **a, t_node **b)
{
	int	pos;

	while (*b)
	{
		pos = get_max_position(*b);
		bring_to_top(b, pos);
		pa(a, b);
	}
}
