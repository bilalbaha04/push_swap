/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zodiac <zodiac@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 08:10:58 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/25 16:06:28 by zodiac           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int call_pa_pb(t_stack **from, t_stack **to)
{
	//sat sefy rany fixet hed l'function wlat khdama.
	t_stack *swap_node;

	if(!from || !*from || !to)
		return(0);
	swap_node = *from;
	swap_node->back = NULL;
	*from = swap_node->next;
	if((*from))
		(*from)->back = NULL;
	swap_node->next = *to;
	if (*to)
		(*to)->back = swap_node;
	*to = swap_node;
	return(1);
}

int pa(t_stack **stack_a, t_stack **stack_b)
{
	int change;
	change = call_pa_pb(stack_b, stack_a);
	if(change)
		write(1, "pa\n", 3);
	return(change);
}

int pb(t_stack **stack_a, t_stack **stack_b)
{
	int change;
	change = call_pa_pb(stack_a, stack_b);
	if(change)
		write(1, "pb\n", 3);
	return(change);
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
	int change;
	change = call_ra_rb(head);
	if(change)
		write(1, "ra\n", 3);
	return(change);
}

int rb(t_stack **head)
{
	int change;
	change = call_ra_rb(head);
	if (change)
		write(1, "rb\n", 3);
	return(change);
}

// bro rah khtasert hed l'function testitha ou khdama 100%. 
static int call_rra_rrb(t_stack **head)
{
    t_stack *start;
    t_stack *last;
    t_stack *before_last;
    t_stack *old_head;

    if (!head || !*head || !(*head)->next)
        return (0);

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

    return (1);
}

int rrb(t_stack **head)
{
	int change;
	change = call_rra_rrb(head);
	if(change)
		write(1, "rrb\n", 4);
	return(change);
}

int rra(t_stack **head)
{
	int change;
	change = call_rra_rrb(head);
	if(change)
		write(1, "rra\n", 4);
	return(change);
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
	int change;
	change = call_sa_sb(head);
	if(change)
		write(1, "sa\n", 3);
	return(change);
}

int sb(t_stack **head)
{
	int change;
	change = call_sa_sb(head);
	if(change)
		write(1, "sb\n", 3);
	return(change);
}

int rrr(t_stack **stack_a, t_stack **stack_b)
{
	int change;
	change = 0;
	change += call_rra_rrb(stack_a);
	change += call_rra_rrb(stack_b);
	if(change)
		write(1,"rrr\n",4);
	return(change > 0);
}

int rr(t_stack **stack_a, t_stack **stack_b)
{
	int change;
	change = 0;
	change += call_ra_rb(stack_a);
	change +=  call_ra_rb(stack_b);
	if(change)
		write(1,"rr\n",3);
	return(change > 0);
}
int ss(t_stack **stack_a, t_stack **stack_b)
{
	int change;
	change = 0;
	change += call_sa_sb(stack_a);
	change += call_sa_sb(stack_b);
	if(change)
		write(1,"ss\n",3);
	return(change > 0);
}

// #include <stdio.h>
// int main()
// {
// 	t_stack *stack_a;
// 	t_stack *stack_b;
// 	stack_a = newstack(1);
// 	add_dblst(&stack_a,newstack(2));
// 	add_dblst(&stack_a,newstack(3));
// 	add_dblst(&stack_a,newstack(10));
// 	add_dblst(&stack_a,newstack(20));

// 	//stack_b = newstack(100);
	
// 	pb(&stack_a,&stack_b);
// 	printf("this's stack a\n");
// 	print_stack(stack_a);
// 	printf("\nthis's stack b\n");
// 	print_stack(stack_b);
// 	return(0);

// }

