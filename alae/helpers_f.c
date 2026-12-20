/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helpers_f.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 23:28:16 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/18 05:03:47 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int count_arg(char **arg)
{
    int i;

    i = 0;
    while (arg[i])
        i++;
    return (i);
}

void	split_free(char **s, size_t j)
{
	size_t	i;

    // if (!s)
	// 	return;
	i = 0;
	while (i < j)
	{
		free(s[i]);
		i++;
	}
	free(s);
	return;
}

int check_empty(char *str)
{
	int	i;

	i = 0;
	while (str[i] == ' ')
		i++;
	if (str[i] == 0)
		return (0);
	return (1);
}
