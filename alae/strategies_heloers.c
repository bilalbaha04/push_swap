/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategies_heloers.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:21:47 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/22 12:26:38 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

// void    unitl_posistion(t_stack **stack, int position)
// {
//     t_stack *save;
    
//     save = *stack;
//     while ((*stack)->content != position)
    
// }

int stack_size(t_stack *head)
{
    t_stack *start;
    int size;
    if(!head)
        return(0);
    size = 0;
    start = head;
    while (start)
    {
        size++;
        start = start->next;
    }
    return(size);
}

t_stack *find_min(t_stack *head, int *min_position)
{
    int position;
    int small;
    t_stack *save;
    t_stack *min_node;
    if(!head)
        return(NULL);
    save = head;
    small = save->content;
    min_node = head;
    position = 0;
    *min_position = 0;
    while (save)
    {
        if(small > save->content)
        {
            small = save->content;
            min_node = save;
            *min_position = position;
        }
       position++;
        save = save->next;
    }
    return(min_node);
}

#include <stdio.h>
int main()
{
    int min = 0;
	t_stack *stack_a;
	t_stack *stack_b;
	stack_a = newstack(10);
	add_dblst(&stack_a,newstack(20));
	add_dblst(&stack_a,newstack(30));
	// add_dblst(&stack_a,newstack(10));
	// add_dblst(&stack_a,newstack(20));

	
	
	printf("this's stack a\n");
	print_stack(find_min(stack_a,&min));
	return(0);

}