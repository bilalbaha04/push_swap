/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 02:07:37 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/20 15:11:19 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


int	check_doublon(t_stack *list, int content)
{
	while (list)
	{
		if (list->content == content)
			return (0);
		list = list->next;
	}
	return (1);
}

int check_overflow(int nb, char *s)
{
	int	len;
	int	i;
	long	d;

	d = nb;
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
	int		content;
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
				content = ft_atoi(av[i]);
				if (check_overflow(content, av[i]) == 0 || check_doublon(*head, content) == 0)
					return (0);
				new = newstack(content);
				if (!new)
					return (0);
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
			return (stack_clear(head));
		split_args = ft_split(av[i], ' ');
		if (!split_args)
			return (stack_clear(head));
		num = count_arg(split_args);
		if (check_arg(num, split_args, &head) == 0)
		{
			split_free(split_args, num);
			return (stack_clear(head));
		}
		split_free(split_args, num);
		i++;
	}
	return (head);
}
int main()
{
	printf("%d\n", check_overflow(-2147483648, "-000002147483648"));
}