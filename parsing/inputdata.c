/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   inputdata.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabani-h <mabani-h@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/08 07:55:42 by mabani-h          #+#    #+#             */
/*   Updated: 2026/11/08 07:55:45 by mabani-h         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_sign(char *s, int *i)
{
	int	sign;

	sign = 1;
	if (s[*i] == '-' || s[*i] == '+')
	{
		if (s[*i] == '-')
			sign = -1;
		(*i)++;
	}
	return (sign);
}

static int	parse_number(char *s, int len, int *out)
{
	int		i;
	int		sign;
	long	value;
	long	limit;

	i = 0;
	sign = get_sign(s, &i);
	if (i == len)
		return (0);
	limit = 2147483647L;
	if (sign == -1)
		limit++;
	value = 0;
	while (i < len)
	{
		if (s[i] < '0' || s[i] > '9')
			return (0);
		if (value > (limit - (s[i] - '0')) / 10)
			return (0);
		value = value * 10 + (s[i] - '0');
		i++;
	}
	*out = (int)(value * sign);
	return (1);
}

static int	add_token(char *s, int len, t_node **stack)
{
	int	number;

	if (!parse_number(s, len, &number))
		return (0);
	if (has_duplicate(*stack, number))
		return (0);
	return (append_number(stack, number));
}

int	parse_input(char **args, t_node **stack)
{
	int	i;
	int	j;
	int	start;

	i = 0;
	while (args[i])
	{
		j = 0;
		while (args[i][j])
		{
			while (is_space(args[i][j]))
				j++;
			if (!args[i][j])
				break ;
			start = j;
			while (args[i][j] && !is_space(args[i][j]))
				j++;
			if (!add_token(&args[i][start], j - start, stack))
				return (0);
		}
		i++;
	}
	return (1);
}
