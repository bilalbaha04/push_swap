/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_count.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zodiac <zodiac@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 09:24:59 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/25 17:25:55 by zodiac           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int chunk_count(t_stack **stack, int *size)
{
	int i;
	i = *size;
	i++;
	*stack = NULL;
// 	t_stack *save;

// 	if (!*stack)
// 		return (0);
// 	save = *stack;
// 	size = 1;
// 	while ((*stack)->next)
// 	{
// 		*stack = (*stack)->next;
// 		size++;
// 	}
// 	i = 0;
// 	while (i * i < size)
// 		i++;
// 	*stack = save;
// 	return (i);
// }

// int main(void)
// {
// 	t_stack *a;
	
// 	a = newstack(55);
// 	add_dblst(&a, newstack(1));
// 	add_dblst(&a, newstack(2));
// 	add_dblst(&a, newstack(3));
// 	add_dblst(&a, newstack(4));
// 	add_dblst(&a, newstack(5));
// 	add_dblst(&a, newstack(6));
// 	add_dblst(&a, newstack(7));
// 	add_dblst(&a, newstack(8));
// 	add_dblst(&a, newstack(9));
// 	add_dblst(&a, newstack(10));
// 	add_dblst(&a, newstack(11));
// 	add_dblst(&a, newstack(12));
// 	add_dblst(&a, newstack(13));
// 	add_dblst(&a, newstack(14));
// 	add_dblst(&a, newstack(15));
// 	add_dblst(&a, newstack(15));
// 	print_stack(a);
// 	printf("\n%d", sorting(&a));
return(i);
}