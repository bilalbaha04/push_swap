/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategies_heloers.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:21:47 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/31 07:03:32 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int push_b(t_stack **a, t_stack **b, int size, ops *opers)
{
	t_stack *index;
	int count;

	count = 0;
	while ((*b))
	{
		index = *b;
		while (index && index->index != size)
		{
			index = index->next;
			count++;
		}
		while (index->back)
		{
			if (count <= size / 2)
				rb(b, opers);
			else
				rrb(b, opers);
		}
		if (!pa(a, b, opers))
			return (0);
		size--;
		count = 0;
	}
	return (1);
}
int count_bits(int n, stra *cmplx)
{
	int i;

	i = 0;
	while (0 < n)
	{
		n = n / 2;
		i++;
	}
	if (cmplx)
		cmplx->complex = 1;
	return (i);
}

void medium_helper(t_stack **moving_a, t_stack **b, int *chunk, int *count, ops *oprs)
{
	if ((*moving_a)->index < chunk)
	{
		pb(*moving_a, b, oprs);
		*count += 1;
	}
	else
	{
		*moving_a = (*moving_a)->next;
		ra(moving_a, oprs);
	}
}
