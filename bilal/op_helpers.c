/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_helpers.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 08:36:18 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/20 17:54:43 by bbaha            ###   ########.fr       */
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

t_stack	*push_rra(t_stack *stack)
{
	t_stack *start;
	t_stack *first;
	
	while ((stack)->next)
		(stack) = (stack)->next;
	start = stack;
	first = stack;
	while ((stack)->back)
	{
		stack = (stack)->back;
		first->next = stack;
		first = first->next;
	}
	first->next = 0;
	return (start);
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
	while (lst)
	{
		printf("stack %d = %d address is %p\n",i, lst->content, lst);
		i++;
		lst = lst->next;
	}
}

int main()
{
	t_stack *a;
	t_stack *b;
	
	
	b = 0;
	// b = newstack(48);
	// b->next = newstack(88);
	add_dblst(&b, newstack(1));
	add_dblst(&b, newstack(2));
	add_dblst(&b, newstack(3));
	add_dblst(&b, newstack(4));
	
	// print_stack(a);
	printf("\n");
	// int i = pa(&a, &b);
	print_stack(b);   
	b = push_rra(b);
	printf("\n");
	print_stack(b);

	// printf("%d times\n", i);
}
 