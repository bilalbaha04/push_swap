/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunking.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 09:24:59 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/25 16:34:29 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int chunking(t_stack **stack, int *size)
{
	int i;
	t_stack *save;

	if (!*stack)
		return (0);
	save = *stack;
	*size = 1;
	while ((*stack)->next)
	{
		*stack = (*stack)->next;
		*size += 1;
	}
	i = 0;
	while (i * i < *size)
		i++;
	if (i != *size)
		i--;
	*stack = save;
	return (i);
}
void	indexing(t_stack **head)
{
	t_stack	*lst;
	t_stack	*cmp;
	int		index;

	if (!*head)
		return;
	cmp = *head;
	while (cmp)
	{
		lst = *head;
		index = 0;
		while (lst)
		{
			if (cmp->content > lst->content)
				index++;
			lst = lst->next;
		}
		cmp->index = index;
		cmp = cmp->next;
	}
}
// int main(void)
// {
// 	t_stack *a;
// 	t_stack *b;
// 	int size;
	
// 	a = newstack(200);
// 	b = 0;
// 	add_dblst(&a, newstack(55));
// 	add_dblst(&a, newstack(8));
// 	add_dblst(&a, newstack(3));
// 	add_dblst(&a, newstack(1));
// 	add_dblst(&a, newstack(4));
// 	add_dblst(&a, newstack(5));
// 	add_dblst(&a, newstack(6));
// 	add_dblst(&a, newstack(7));
// 	add_dblst(&a, newstack(9));
// 	add_dblst(&a, newstack(10));
// 	add_dblst(&a, newstack(100));
// 	add_dblst(&a, newstack(12));
// 	add_dblst(&a, newstack(13));
// 	add_dblst(&a, newstack(14));
// 	add_dblst(&a, newstack(15));
// 	add_dblst(&a, newstack(-1548));
// 	indexing(&a);
// 	medium(&a, &b);
// 	print_stack(a);
// 	stack_clear(a);
// 	stack_clear(b);
// }