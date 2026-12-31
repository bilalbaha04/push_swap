/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 08:10:58 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/30 05:37:25 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int call_pa_pb(t_stack **from, t_stack **to)
{
	t_stack *swap_node;

	if(!from || !*from || !to)
		return(0);
	swap_node = *from;
	*from = swap_node->next;
	if((*from))
		(*from)->back = NULL;
	swap_node->next = *to;
	if (*to)
		(*to)->back = swap_node;
	*to = swap_node;
	return(1);
}

int pa(t_stack **stack_a, t_stack **stack_b, ops *pa_op)
{
	if (call_pa_pb(stack_b, stack_a) == 0)
		return (0);
	ft_printf("pa\n");
	if (pa_op)
		pa_op->pa++;
	return(1);
}

int pb(t_stack **stack_a, t_stack **stack_b, ops *pb_op)
{
	if (call_pa_pb(stack_a, stack_b) == 0)
		return (0);
	ft_printf("pb\n");
	if (pb_op)
		pb_op->pb++;
	return(1);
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
int ra(t_stack **head, ops *ra_op)
{
	if (!call_ra_rb(head))
		return (0);
	ft_printf("ra\n");
	if (ra_op)
		ra_op->ra++;
	return(1);
}

int rb(t_stack **head, ops *rb_op)
{
	if (!call_ra_rb(head))
		return (0);
	ft_printf("rb\n");
	if (rb_op)
		rb_op->rb++;
	return(1);
}

// this write by me alae this for rra and rrb
static	int	call_rra_rrb(t_stack **head)
{
	t_stack *last;
	t_stack	*befor_back;

	if (!head || !*head || !(*head)->next)
		return (0);
	last = *head;
	while (last->next)
		last = last->next;
	befor_back = last->back;
	befor_back->next = 0;
	last->back = 0;
	return(call_pa_pb(&last, head));
}

int rrb(t_stack **head, ops *rrb_op)
{
	if (!call_rra_rrb(head))
		return (0);
	ft_printf("rrb\n");
	if (rrb_op)
		rrb_op->rrb++;
	return(0);
}

int rra(t_stack **head, ops *rra_op)
{
	if (!call_rra_rrb(head))
		return (0);
	ft_printf("rra\n");
	if (rra_op)
	rra_op->rra++;
	return(0);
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

int sa(t_stack **head, ops *sa_op)
{
	if (!call_sa_sb(head))
		return (0);
	ft_printf("sa\n");
	if (sa_op)
		sa_op->sa++;
	return(0);
}

int sb(t_stack **head, ops *sb_op)
{
	if (!call_sa_sb(head))
		return (0);
	ft_printf("sb\n");
	if (sb_op)
		sb_op->sb++;
	return(0);
}

int rrr(t_stack **stack_a, t_stack **stack_b, ops *rrr_op)
{
	int change;
	
	change = 0;
	change += rra(stack_a, 0);
	change += rrb(stack_b, 0);
	rrr_op->rrr++;
	return(change > 0);
}

int rr(t_stack **stack_a, t_stack **stack_b, ops *rr_op)
{
	int change;
	
	change = 0;
	change += ra(stack_a, 0);
	change += rb(stack_b, 0);
	rr_op->rr++;
	return(change > 0);
}
int ss(t_stack **stack_a, t_stack **stack_b, ops *ss_op)
{
	int change;
	
	change = 0;
	change += sa(stack_a, 0);
	change += sb(stack_b, 0);
	ss_op->ss++;
	return(change > 0);
}

