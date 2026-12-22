/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 01:07:27 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/20 15:18:14 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char check(char *str)
{
	if ((ft_memcmp(str, "--simple", ft_strlen(str)) == 0) && ft_strlen(str) == 8)
		return ('s');
	else if ((ft_memcmp(str, "--medium", ft_strlen(str)) == 0) && ft_strlen(str) == 8)
		return ('m');
	else if ((ft_memcmp(str, "--complex", ft_strlen(str)) == 0) && ft_strlen(str) == 9)
		return ('c');
	else if ((ft_memcmp(str, "--adaptive", ft_strlen(str)) == 0) && ft_strlen(str) == 10)
		return ('a');
	else if ((ft_memcmp(str, "--bench", ft_strlen(str)) == 0) && ft_strlen(str) == 7)
		return ('b');
	return ('f');
}

void	swap(char *a, char *b)
{
	char	swap;

	swap = *b;
	*b = *a;
	*a = swap;
}

int main(int ac, char **av)
{
  	char	strategy;
	char	bench;
	t_stack	*stack_A;
	t_stack	*stack_B;
	int		i;
	
	if (ac < 2)
		return (0);
	i = 1;
	strategy = 0;
	stack_B = 0;
	bench = 'f';
	if (av[i][0] == '-')
	{
		bench = check(av[i]);
		if (bench != 'f')
		{
			i++;
			if (i == 2 && ac == 2)
				return (0);

			if (av[i][0] == '-')
			{
				strategy = check(av[i]);
				if (strategy != 'f' && strategy != bench)
					i++;
				if (i == 3 && ac == 3)
					return (0);
				if (strategy == 'b')
					swap(&bench, &strategy);
				if (bench != 'b' && strategy != 'f')
				{
					ft_putstr_fd("Error\n", 2);
					return (0);
				}
			}
		}
		if (bench != 'b')
			strategy = bench;
	}
	
	stack_A = add_stack(ac - i, av + i);
	if (!stack_A)
	{
		write(2 ,"Error\n", 6);
		return (0);	
	}
	if (strategy == 's')
		simple(&stack_A, &stack_B);
	else if (strategy == 'm')
		medium(&stack_A, &stack_B);
	else if (strategy == 'c')
		complex(&stack_A, &stack_B);
	else
		adaptive(&stack_A, &stack_B);
	printf("stack a befor operation \n");
	print_stack(stack_A),
	printf("\nstack b \n");
	pb(&stack_A,&stack_B);
	// pb(&stack_A,&stack_B);
	// pb(&stack_A,&stack_B);
	// pa(&stack_A,&stack_B);
	print_stack(stack_B);
	printf("\nstack a after operation \n");
	print_stack(stack_A);
	stack_clear(stack_A);
	stack_clear(stack_B);
   return (0);
}
