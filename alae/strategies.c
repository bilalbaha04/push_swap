/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   strategies.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 01:07:14 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/22 12:20:34 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


void simple(t_stack **a, t_stack **b)
{
//     int small;
//     int count;
//     int position;
//     t_stack *save;
    
//     save = *a;
//     count = 0;
//     while (save)
//     {
//         small = save->content;
//         while (save->next)
//         {
//             if (save->content < small)
//             {
//                 small = save->content;
//                 position = count + 1;
//             }
//             save = save->next;
//             count++;
//         }
//         if (position > count / 2)
//         rra(&save);
//         save = *a;
//         *a = (*a)->next;
//         pb(&save, b);
//     }


// this main bilal





}

void medium(t_stack **a, t_stack **b)
{
    int size;
    int floor;
    int ceil;
    
    ceil = chunk_count(a, &size);
    if (ceil * ceil == size)
        floor = ceil;
    else
        floor = ceil - 1;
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