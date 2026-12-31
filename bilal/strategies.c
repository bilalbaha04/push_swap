/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategies.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 01:07:14 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/31 06:54:03 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int simple(t_stack **a, t_stack **b, stra *smpl, ops *oprs)
{
	int small;
	int count;
	int position;
	t_stack *save;
	
	save = *a;
	count = 0;
	smpl->simple = 1;
	if (compute_disorder(a) == 0)
		return (1);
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
		rra(&save, oprs);
		save = *a;
		*a = (*a)->next;
		pb(&save, b, oprs);
	}
	// smpl->simple = 1;
	return (1);
}

int	medium(t_stack **a, t_stack **b, int size, stra *med, ops *oprs)
{
	int 	chunk;
	int		count;
	int		save_chunk;
	t_stack *moving_a;
	
	med->medium++;
	if (compute_disorder(a) == 0)
		return (1);
	chunk = chunking(size);
	moving_a = *a;
	count = 0;
	save_chunk = chunk;
	while (*a)
	{
		if (moving_a->index < chunk)
		{
			pb(a, b, oprs);
			count++;
		}
		else
		{
			*a = (*a)->next;
			ra(&moving_a, oprs);
		}
		if (count == chunk)
			chunk += save_chunk;
		moving_a = *a;
	}
	if (!push_b(a, b, size - 1, oprs))
		return (0);
	// med->medium = 1;
	return (1);
}

int complex(t_stack **a, t_stack **b, int size, stra *cmplx, ops *oprs)
{
	int		bits;
	int		i;
	int		j;
	
	if (!a || !*a)
		return (0);
	bits = count_bits(size - 1, cmplx);
	if (compute_disorder(a) == 0)
		return (1);
	i = 0;
	while (i++ < bits)
	{
		j = 0;
		while (j++ < size)
		{
			if (((*a)->index >> i) & 1)
				ra(a, oprs);
			else
				pb(a,b, oprs);
		}
		while ((*b))
			pa(a,b, oprs);
	}
	return (1);
}

int adaptive(t_stack **a, t_stack **b, int size, stra *adp, ops *oprs)
{
	double	disorder;

	if (!a || !*a)
		return (0);
	adp->adaptive = 1;
	disorder = compute_disorder(a);
	if (disorder < 0.20)
		return (simple(a, b, adp, oprs));
	else if (disorder >= 0.20 && disorder < 0.50)
		return (medium(a, b, size, adp, oprs));
	else
		return (complex(a , b, size, adp, oprs));
}

