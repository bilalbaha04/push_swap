/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategies.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zodiac <zodiac@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 01:07:14 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/26 20:10:41 by zodiac           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


void simple(t_stack **stack_a, t_stack **stack_b)
{
    
    int         size;
    int         min_position;
    
    if (!stack_a || !stack_b || !*stack_a)
        return ;
    if(is_sorted(*stack_a))
        return;
    while (*stack_a)
    {
        find_min(*stack_a,&min_position);
        size = stack_size(*stack_a);
        move_min_to_top(stack_a,min_position,size);
        pb(stack_a,stack_b);
    }
    while (*stack_b)
    {
        pa(stack_a,stack_b);
    }
}

void medium(t_stack **stack_a, t_stack **stack_b)
{
    int size;
    int chunk_size;
    int start;
    int end;
    
    if(!stack_a || !stack_b || !*stack_a)
        return;
    if(is_sorted(*stack_a))
        return;
    assign_index(*stack_a);
    size = stack_size(*stack_a);
    chunk_size = get_chunk_size(size);
    start = 0;
    end = chunk_size - 1;
    while (start < size)
    {
        push_chunk(stack_a, stack_b, start , end);
        end += chunk_size;
        if(end >= size)
            end = size - 1;
        start += chunk_size;
    }
    push_back_to_a(stack_a, stack_b, size);
    
}
void complex(t_stack **a, t_stack **b)
{
    a += 0;
    b +=0;
    return;
}

void adaptive(t_stack **a, t_stack **b)
{
    a += 0;
    b +=0;
    return;
}

// #include <stdio.h>
// int main()
// {
//     //int min = 0;
//     //int size = 0;
// 	t_stack *stack_a;
// 	t_stack *stack_b = NULL;
// 	stack_a = newstack(9);
// 	add_dblst(&stack_a,newstack(4));
// 	add_dblst(&stack_a,newstack(7));
// 	add_dblst(&stack_a,newstack(2));
// 	add_dblst(&stack_a,newstack(5));

	
// 	simple(&stack_a,&stack_b);
// 	printf("this's stack a\n");
// 	print_stack(stack_a);
// 	return(0);

// }