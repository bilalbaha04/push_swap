/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunking.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 09:24:59 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/28 21:41:36 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int chunking(int size)
{
	int i;

	i = 0;
	while (i * i < size)
		i++;
	if (i != size)
		i--;
	return (i);
}
int	indexing(t_stack **head)
{
	t_stack	*lst;
	t_stack	*cmp;
	int		index;
	int		size;

	if (!*head)
		return (0);
	cmp = *head;
	size = 0;
	while (cmp)
	{
		lst = *head;
		index = 0;
		size++;
		while (lst)
		{
			if (cmp->content > lst->content)
				index++;
			lst = lst->next;
		}
		cmp->index = index;
		cmp = cmp->next;
	}
	return (size);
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