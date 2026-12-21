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

int call_pa_pb(t_stack **stack_a, t_stack **stack_b)
{
	t_stack *node_to_move;
	if(!stack_a || !*stack_a)
		return(0);
	if(!stack_b || !*stack_b || !(*stack_b)->next)
		return(0);
	node_to_move = *stack_a;
	*stack_a = node_to_move->next;
	if(*stack_b)->back)
		(*stack_b)->back = node_to_move;
	node_to_move->back = NULL;
	node_to_move->next = *stack_b;
	*stack_b = node_to_move;
	return(1);

}

int pa(t_stack **stack_a, t_stack **stack_b)
{
	return(call_pa_pb(stack_a,stack_b));
}

int pb(t_stack **stack_b, t_stack **stack_a)
{
	return(call_pa_pb(stack_b,stack_a));
}

// this my func push a write by alae this for ra and rb
static int call_ra_rb(t_stack **head)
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
int ra(t_stack **head)
{
	return(call_ra_rb(head));
}

int rb(t_stack **head)
{
	return(call_ra_rb(head));
}

// this write by me alae this for rra and rrb
static int call_rra_rrb(t_stack **head)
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
int rrb(t_stack **head)
{
	return(call_rra_rrb(head));
}

int rra(t_stack **head)
{
	return(call_rra_rrb(head));
}
// this write by alae this for sa and sb
static int call_sa_sb(t_stack **head)
{
	t_stack *old_head;
	t_stack *new_head;
	if(!head || !*head || !(*head)->next)
		return(0);
	old_head = *head;
	new_head = (*head)->next;
	old_head->next = new_head->next;
	if(old_head->next)
		old_head->next->back = old_head; 
	new_head->back = NULL;
	new_head->next = old_head;
	old_head->back = new_head;
	*head = new_head;
	return(1);
}

int sa(t_stack **head)
{
	return(call_sa_sb(head));
}

int sb(t_stack **head)
{
	return(call_sa_sb(head));
}

int rrr(t_stack **stack_a, t_stack **stack_b)
{
	int change;
	change = 0;
	change += rra(stack_a);
	change += rrb(stack_b);
	return(change > 0);
}

int rr(t_stack **stack_a, t_stack **stack_b)
{
	int change;
	change = 0;
	change += ra(stack_a);
	change += rb(stack_b);

	return(change > 0);
}
int ss(t_stack **stack_a, t_stack **stack_b)
{
	int change;
	change = 0;
	change += sa(stack_a);
	change += sb(stack_b);
	return(change > 0);
}

#include <stdio.h>
int main()
{
	t_stack *stack_a;
	t_stack *stack_b;
	stack_a = newstack(1);
	add_dblst(&stack_a,newstack(2));
	add_dblst(&stack_a,newstack(3));

	
	pb(&stack_b,&stack_a);

	print_stack(stack_b);
	printf("this stack a\n");
	print_stack(stack_b);
	return(0);

}

