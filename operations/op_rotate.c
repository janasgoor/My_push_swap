/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabani-h <mabani-h@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 12:17:28 by mabani-h          #+#    #+#             */
/*   Updated: 2026/11/05 15:53:53 by mabani-h         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate(t_node **stack)
{
	t_node	*first;

	if (!*stack || !(*stack)->next)
	{
		return ;
	}
	first = pop_front(stack);
	get_last(*stack)->next = first;
}

void	ra(t_node **a)
{
	rotate (a);
	write (1, "ra\n", 3);
}

void	rb(t_node **b)
{
	rotate (b);
	write (1, "rb\n", 3);
}

void	rr(t_node **a, t_node **b)
{
	rotate(a);
	rotate(b);
	write (1, "rr\n", 3);
}
