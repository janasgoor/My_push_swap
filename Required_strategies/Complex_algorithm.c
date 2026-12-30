/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Complex_algorithm.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabani-h <mabani-h@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:26:24 by mabani-h          #+#    #+#             */
/*   Updated: 2026/11/21 13:17:27 by mabani-h         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(int size)
{
	int	bits;

	bits = 0;
	while (((size - 1) >> bits) != 0)
		bits++;
	return (bits);
}

static void	radix_pass(t_node **a, t_node **b, int bit, int size)
{
	int	j;

	j = 0;
	while (j < size)
	{
		if ((((*a)->index >> bit) & 1) == 0)
			pb(a, b);
		else
			ra(a);
		j++;
	}
	while (*b)
		pa(a, b);
}

void	radix_sort(t_node **stack_a, t_node **stack_b)
{
	int	max_bits;
	int	size;
	int	i;

	if (!stack_a || !stack_b || !*stack_a)
		return ;
	size = stack_size(*stack_a);
	max_bits = get_max_bits(size);
	i = 0;
	while (i < max_bits)
	{
		radix_pass(stack_a, stack_b, i, size);
		i++;
	}
}
