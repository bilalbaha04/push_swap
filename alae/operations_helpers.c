/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operations_helpers.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zodiac <zodiac@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 08:36:18 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/25 17:26:43 by zodiac           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int count_nodes(t_stack *lst)
{
    int i;
    
    if (!lst)
        return (0);
    i = 0;
    while (lst)
    {
        i++;
        lst = lst->next;
    }
    return (i);
}

t_stack *swap_nodes(t_stack *a, int content)
{
    t_stack *back;
    t_stack *next;
    t_stack *b;
    
    if (!a)
        return (0);
    b = 0;
    while (a->content != content)
    {
        a = a->next;
        if (!a)
            return (0);
    }
    b = a;
    next = a->next;
    next->back = a->back;
    back = a->back;
    back->next = a->next;
    b->next = 0;
    b->back = 0;
    return (b);
}
void	dblstadd_front(t_stack **lst, t_stack *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
void    print_stack(t_stack *lst)
{
    int i;
    i = 0;
    if(lst)
        return;
    while (lst)
    {
        printf("stack %d = %d address is %p\n",lst->index, lst->content, lst);
        i++;
        lst = lst->next;
    }
}

