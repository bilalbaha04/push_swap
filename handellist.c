/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handellist.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 08:11:11 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/20 08:11:12 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_stack	*newstack(int content)
{
	t_stack *new;
	
	new = malloc(sizeof(t_stack));
	if (!new)
		return (0);
	new->content = content;
	new->index = 0;
	new->next = 0;
	new->back = 0;
	return (new);
}

void   add_dblst(t_stack **head, t_stack *node)
{
	t_stack *start;

	if (!*head)
	{
		*head = node;
		return ;
	}
	start = *head;
	while (start->next)
		start = start->next;
	start->next = node;
	node->back = start; 
}

t_stack    *stack_clear(t_stack *head)
{
	t_stack *start;

	while (head)
	{
		start = head;
		head = head->next;
		free(start);
	}
	return (0);
}
