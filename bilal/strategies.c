/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategies.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 01:07:14 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/25 17:55:33 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void simple(t_stack **a, t_stack **b)
{
	int small;
	int count;
	int position;
	t_stack *save;
	
	save = *a;
	count = 0;
	while (save)
	{
		small = save->content;
		while (save->next)
		{
			if (save->content < small)
			{
				small = save->content;
				position = count + 1;
			}
			save = save->next;
			count++;
		}
		if (position > count / 2)
		rra(&save);
		save = *a;
		*a = (*a)->next;
		pb(&save, b);
	}
}

int	medium(t_stack **a, t_stack **b)
{
	int		size;
	int 	chunk;
	int		count;
	int		save_chunk;
	t_stack *moving_a;
	
	chunk = chunking(a, &size);
	moving_a = *a;
	count = 0;
	save_chunk = chunk;
	indexing(a);
	while (moving_a)
	{
		if (moving_a->index < chunk)
		{
			*a = (*a)->next;
			if (!pb(&moving_a, b))
				return (0);
			count++;
		}
		else
		{
			*a = (*a)->next;
			if (!ra(&moving_a))
				return (0);
		}
		if (count == chunk)
			chunk += save_chunk;
		moving_a = *a;
	}
	if (!push_b(a, b, size - 1))
		return (0);
	return (1);
}

void complex(t_stack **a, t_stack **b)
{
	a += 0;
	b +=0;
	return;
}

void adaptive(t_stack **a, t_stack **b)
{
	a += 0;
	b +=0;
	return;
}

// int main()
// {
// 	t_stack *a;
// 	// t_stack *b;

// 	a = newstack(1);
// 	dblstadd_front(&a, newstack(2));
// 	dblstadd_front(&a, newstack(3));
// 	dblstadd_front(&a, newstack(4));
// 	dblstadd_front(&a, newstack(5));
// 	dblstadd_front(&a, newstack(6));
// 	dblstadd_front(&a, newstack(7));
// 	dblstadd_front(&a, newstack(8));

	
// }