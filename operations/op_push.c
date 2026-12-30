/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabani-h <mabani-h@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 12:17:08 by mabani-h          #+#    #+#             */
/*   Updated: 2026/11/05 15:37:37 by mabani-h         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	push(t_node **from, t_node **to)
{
	t_node	*tmp;

	tmp = pop_front(from);
	if (!tmp)
		return ;
	add_front(to, tmp);
}

void	pa(t_node **a, t_node **b)
{
	push(b, a);
	write (1, "pa\n", 3);
}

void	pb(t_node **a, t_node **b)
{
	push(a, b);
	write (1, "pb\n", 3);
}
