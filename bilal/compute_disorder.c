/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/29 02:46:16 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/29 03:10:38 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double compute_disorder(t_stack **a)
{
    double mistakes;
    double total_paris;
    t_stack *head;
    t_stack *save;
    
    mistakes = 0;
    total_paris = 0;
    save = *a;
    while ((*a)->next)
    {
        head = (*a)->next;
        while (head)
        {
            total_paris++;
            if ((*a)->content > head->content)
                mistakes++;
            head = head->next;
        }
        *a = (*a)->next;
    }
    *a = save;
    if (!mistakes || !total_paris)
        return (0);
    return (mistakes / total_paris);
}
