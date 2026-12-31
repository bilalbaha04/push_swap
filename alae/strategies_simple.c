/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategies_simple.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zodiac <zodiac@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 12:21:47 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/26 20:12:36 by zodiac           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"



// this for simple 
int is_sorted(t_stack *head)
{
    t_stack *current;
    if(!head || !head->next)
        return(1);
    current = head;
    while (current->next)
    {
        if(current->content > current->next->content)
            return(0);
        current = current->next;
    }
    return(1);
}

void move_min_to_top(t_stack **stack_a, int min_position, int size)
{
    int i;
    i = 0;
    if(min_position <= size - min_position)
    {
        while(i < min_position)
        {
            ra(stack_a);
            i++;
        }
    }
    else
    {
        while(i < size - min_position)
        {
            rra(stack_a);
            i++;
        }
    }
}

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

// static void    sprint_stack(t_stack *lst)
// {
//     int i;
//     i = 0;
    
//     while (lst)
//     {
//         printf("stack %d = %d address is %p\n",lst->index, lst->content, lst);
//         i++;
//         lst = lst->next;
//     }
// }
// #include <stdio.h>
// int main()
// {
//    // int min = 0;
//     //int size = 0;
// 	t_stack *stack_a;
// 	//t_stack *stack_b;
// 	stack_a = newstack(30);
// 	add_dblst(&stack_a,newstack(-5));
// 	add_dblst(&stack_a,newstack(12));
// 	add_dblst(&stack_a,newstack(7));
// 	//add_dblst(&stack_a,newstack(5));

	
// 	// find_min(stack_a,&min);
//     // size = stack_size(stack_a);
//     // move_min_to_top(&stack_a,min,size);
//     assign_index(stack_a);
// 	printf("this's stack a\n");
// 	sprint_stack(stack_a);
// 	return(0);

// }