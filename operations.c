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

// this my func push a write by alae
int ra(t_stack **head)
{
	t_stack *start;
	t_stack *old_head;
	t_stack *new_head;
	t_stack *last;
	if(!head || !*head || !(*head)->next)
		return(0);
	
	old_head = *head;
	new_head = old_head->next;
	start = *head;
	while (start->next != NULL)
		start = start->next;
	last = start;
		
	old_head->next = NULL;
	old_head->back = last;
	last->next = old_head;
	new_head->back = NULL;
	*head = new_head;
	return(1);
}

// this write by me alae 
int rra(t_stack **head)
{
    t_stack *start;
    t_stack *last;
    t_stack *before_last;
    t_stack *old_head;

	if(!head || !*head || !(*head)->next)
		return(0);
	start = *head;
	while (start->next != NULL)
		start = start->next;
	last = start;
	old_head = *head;
	before_last = last->back;
	
	last->next = old_head;
	last->back = NULL;
	old_head->back = last;
	before_last->next = NULL;
	*head = last;
	return(1);
	
}

#include <stdio.h>
int main()
{
	t_stack *node;
	node = newstack(1);
	add_dblst(&node,newstack(2));
	add_dblst(&node,newstack(3));
	add_dblst(&node,newstack(4));
	rra(&node);

	print_stack(node);

}