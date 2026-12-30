/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jabu-ham <jabu-ham@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 14:52:35 by jabu-ham          #+#    #+#             */
/*   Updated: 2026/11/20 16:07:17 by jabu-ham         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_min_index(t_node **a)
{
	t_node	*cur;
	int		min;
	int		min_idx;
	int		i;

	cur = *a;
	min = cur -> value;
	min_idx = 0;
	i = 0;
	while (cur)
	{
		if (cur -> value < min)
		{
			min = cur -> value;
			min_idx = i;
		}
		cur = cur -> next;
		i++;
	}
	return (min_idx);
}

void	bring_to_top(t_node **a, int idx)
{
	int	i;
	int	size;

	if (!a || !*a || idx < 0)
		return ;
	size = stacksize(*a);
	if (idx >= size)
		return ;
	i = 0;
	if (idx <= size / 2)
	{
		while (i < idx)
		{
			ra(a);
			i++;
		}
	}
	else
	{
		while (i < size - idx)
		{
			rra(a);
			i++;
		}
	}
}

void	selection_sort(t_node **a, t_node **b)
{
	int	idx;

	while (stacksize(*a) > 1)
	{
		idx = get_min_index(a);
		bring_to_top(a, idx);
		pb(a, b);
	}
	while (stacksize(*b) > 0)
		pa(a, b);
}
