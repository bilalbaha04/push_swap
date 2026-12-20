/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 08:10:58 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/20 15:18:06 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int pa(t_stack **a, t_stack **b)
{
	int i;
	int small;
	int block;
	t_stack	*node;
	
	if (!*b)
		return (0);
	block = 0;
	i = 0;
	while (block < 4)
	{
		i = 0;
		small = (*a)->content;
		node = *a;
		while (node)
		{
			if ((node)->content < small)
			{
				small = (node)->content;
				i++;
			}
			node = (node)->next;
		}
		if (!*b)
			*b = swap_nodes(*a, small);
		else
		{	
			while ((*b)->next)
			{
				printf("%d\n", (*b)->content);
				*b = (*b)->next;
			}
		if (!*b)
			return (0);
		(*b)->next = swap_nodes(*a, small);
		}
	}
	return (i);
}

int pb(t_stack **a, t_stack **b)
{
	a = 0;
	b = 0;
	return (0);
}

int rr(t_stack **a, t_stack **b)
{
	a = 0;
	b = 0;
	return (0);
}
// int main()
// {
//     t_stack *a;
//     t_stack *b;
    
//     a = 0;
//     b = newstack(48);
// 	b->next = newstack(88);
//     add_dblst(&a, newstack(100));
//     add_dblst(&a, newstack(78));
//     add_dblst(&a, newstack(36));
//     add_dblst(&a, newstack(22));
    
//     print_stack(a);
//     printf("\n");
//     int i = pa(&a, &b);
//     print_stack(b);   
    
//     printf("\n");
//     print_stack(a);

// 	printf("%d times\n", i);
// }