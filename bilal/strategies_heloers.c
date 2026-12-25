/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategies_heloers.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:21:47 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/25 17:34:21 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int    push_b(t_stack **a, t_stack **b, int size)
{
	t_stack	*index;
	int		count;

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
			if (count <= size /2)
				rb(b);
			else
				rrb(b);
		}
		*b = index->next;
		if (!pa(a, &index))
			return (0);
		size--;
		index = *b;
		count = 0;
	}
	return (1);
}
