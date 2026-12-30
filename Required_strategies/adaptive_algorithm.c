/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive_algorithm.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabani-h <mabani-h@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/21 10:38:25 by mabani-h          #+#    #+#             */
/*   Updated: 2026/11/21 15:46:32 by mabani-h         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive(t_node	**a, t_node **b)
{
	double	disorder;

	disorder = compute_disorder(*a);
	if (disorder < 0.2)
		selection_sort(a, b);
	else if (disorder >= 0.2 && disorder < 0.5);
	else
	{
		index_node(*a);
		radix_sort(a, b);
	}
}
