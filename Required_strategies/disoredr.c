/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disoredr.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabani-h <mabani-h@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 09:36:14 by mabani-h          #+#    #+#             */
/*   Updated: 2026/11/21 12:15:01 by mabani-h         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_node *a)
{
	t_node	*i;
	t_node	*j;
	int		mistakes;
	int		total;

	mistakes = 0;
	total = 0;
	i = a;
	while (i)
	{
		j = i->next;
		while (j)
		{
			total++;
			if (i->value > j->value)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (total == 0)
		return (0.0);
	return ((double) mistakes / total);
}
