/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 01:07:27 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/17 06:59:45 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


char check(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '-' && str[i+1] == 's' && str[i+2] == 'i' && str[i+3] == 'm'
		&& str[i+4] == 'p' && str[i+5] == 'l' && str[i+6] == 'e' && str[i+7] == 0)
		return ('s');
	else if (str[i] == '-' && str[i+1] == 'm' && str[i+2] == 'e' && str[i+3] == 'd'
		&& str[i+4] == 'i' && str[i+5] == 'u' && str[i+6] == 'm' && str[i+7] == 0)
		return ('m');
	else if (str[i] == '-' && str[i+1] == 'c' && str[i+2] == 'o' && str[i+3] == 'm'
		&& str[i+4] == 'p' && str[i+5] == 'l' && str[i+6] == 'e' && str[i+7] == 'x'
			&& str[i+8] == 0)
		return ('c');
	else if (str[i] == '-' && str[i+1] == 'a' && str[i+2] == 'd' && str[i+3] == 'a'
			&& str[i+4] == 'p' && str[i+5] == 't' && str[i+6] == 'i'
				&& str[i+7] == 'v' && str[i+8] == 'e' && str[i+9] == 0)
		return ('a');
	return (0);
}

int main(int ac, char **av)
{
  	char	strategy;
	t_list	*stack_A;
	// t_list	*stack_B;
	int		i;
	
	if (ac < 2)
		return (0);
	i = 1;
   	if (av[i][0] == '-')
	{
		strategy = check(av[i] + 1);
		if (strategy == 's')
			simple(ac - i++, av);
		else if (strategy == 'm')
			medium(ac - i++, av);
		else if (strategy == 'c')
			complex(ac - i++, av);
	}
	else
		adaptive(ac - 1, av + i);
	stack_A = stack(ac - 1, av + 1);
	if (!stack_A)
		ft_printf("Error\n");
   return (0);
}
