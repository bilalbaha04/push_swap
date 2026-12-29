/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategies.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 01:07:14 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/29 03:40:36 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int simple(t_stack **a, t_stack **b)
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
	return (1);
}

int	medium(t_stack **a, t_stack **b, int size)
{
	int 	chunk;
	int		count;
	int		save_chunk;
	t_stack *moving_a;
	
	chunk = chunking(size);
	moving_a = *a;
	count = 0;
	save_chunk = chunk;
	while (*a)
	{
		if (moving_a->index < chunk)
		{
			if (!pb(a, b))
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

int complex(t_stack **a, t_stack **b, int size)
{
	int		bits;
	int		i;
	int		j;
	if (!a || !*a)
		return (0);
	bits = count_bits(size - 1);
	i = 0;
	while (i < bits)
	{
		j = 0;
		while (j < size)
		{
			if (((*a)->index >> i) & 1)
				ra(a);
			else
				pb(a,b);
			j++;
		}
		while ((*b))
		{
			pa(a,b);
		}
		i++;
	}
	return (1);
}

int adaptive(t_stack **a, t_stack **b, int size)
{
	double	disorder;
	
	if (!a || !*a)
		return (0);
	disorder = compute_disorder(a);
	if (disorder < 0.20)
		return (simple(a, b));
	else if (disorder >= 0.20 && disorder < 0.50)
		return (medium(a, b, size));
	else
		return (complex(a , b, size));
}

// int main()
// {
// 	t_stack *a;
// 	t_stack *b;
// 	int size;
// 	b = 0;
// 	a = newstack(0);
// 	dblstadd_front(&a, newstack(1));
// 	dblstadd_front(&a, newstack(2));
// 	dblstadd_front(&a, newstack(3));
// 	dblstadd_front(&a, newstack(4));
// 	dblstadd_front(&a, newstack(5));
// 	dblstadd_front(&a, newstack(6));
// 	dblstadd_front(&a, newstack(7));
// 	dblstadd_front(&a, newstack(8));
// 	dblstadd_front(&a, newstack(9));
// 	size = indexing(&a);
// 	// print_stack(a);
// 	// complex(&a, &b, size);
// 	// print_stack(a);
// 	printf("%f\n", compute_disorder(&a));
// }