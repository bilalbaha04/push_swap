/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 02:07:37 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/18 05:30:54 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


t_stack	*cleanup(t_stack *clean)
{
	ft_lstclear(&clean, free);
	return (0);
}
int	check_doublon(t_stack *list, int content)
{
	while (list)
	{
		if (*(int *)list->content == content)
			return (0);
		list = list->next;
	}
	return (1);
}

int check_overflow(long d, char *s)
{
	int	len;
	int	i;
	
	i = 0;
	len = ft_strlen(s) - 1;
	if ((d < 0 && s[0] != '-') || (d > 0 && s[0] == '-'))
		return (0);
	if (s[0]== '-' || s[0] == '+')
	{
		i = 1;
		if (d < 0)
			d = -d;
	}
	while (len > i)
	{
		if ((d % 10 + '0' != s[len]))
			return (0);
		d /= 10;
		len--;
	}
	if ((d % 10 + '0' != s[i]))
			return (0);
	return (1);
}

int	check_arg(int nb, char **av, t_stack **head)
{
	t_stack	*new;
	int		*content;
	int		i;
	int		j;

	i = 0;
	while (i < nb)
	{
		j = 0;
		if ((av[i][j] == '-' || av[i][j] == '+')&& ft_strlen(av[i]) >= 2)
			j++;
		else if (((av[i][j] == '-' || av[i][j] == '+') && ft_strlen(av[i]) < 2)
			 || av[i][j] == 0)
				return (0);
		while (av[i][j])
		{
			if (ft_isdigit(av[i][j]) != 1)
				return (0);
			j++;
			if (av[i][j] == 0)
			{
				content = malloc(sizeof(int));
				if (!content)
					return (0);
				*content = ft_atoi(av[i]);
				if (check_overflow(*content, av[i]) == 0 || check_doublon(*head, *content) == 0)
				{
					free(content);	
					return (0);
				}
				new = newstack(content);
				if (!new)
				{
					free(content);
					return (0);
				}
				add_dblst(head, new);
			}
		}
		i++;
	}
	return (1);	
}

t_stack	*add_stack(int nb, char **av)
{
	t_stack	*head;
	int		i;
	char	**split_args;
	int		num;

	i = 0;
	head = 0;
	while (i < nb)
	{
		if (check_empty(av[i]) == 0)
			return (cleanup(head));
		split_args = ft_split(av[i], ' ');
		if (!split_args)
			return (cleanup(head));
		num = count_arg(split_args);
		if (check_arg(num, split_args, &head) == 0)
		{
			split_free(split_args, num);
			return (cleanup(head));
		}
		split_free(split_args, num);
		i++;
	}
	return (head);
}
