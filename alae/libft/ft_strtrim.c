/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 03:28:00 by bbaha             #+#    #+#             */
/*   Updated: 2026/11/10 00:45:35 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*empty(void)
{
	char	*str;

	str = malloc(1);
	if (!str)
		return (0);
	str[0] = 0;
	return (str);
}

static int	find(char s, char *findd)
{
	int	i;

	i = 0;
	while (findd[i])
	{
		if (s == findd[i])
			return (0);
		i++;
	}
	return (1);
}

static char	*cpy(char const *s1, size_t len, size_t start, size_t i)
{
	size_t	k;
	char	*str;

	str = malloc(len + 1);
	if (str == 0)
		return (0);
	k = 0;
	while (start <= i)
	{
		str[k] = s1[start];
		k++;
		start++;
	}
	str[k] = 0;
	return (str);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	start;
	size_t	k;
	size_t	len;

	if (!s1 || !set)
		return (0);
	i = 0;
	while (s1[i] && find((char)s1[i], (char *)set) == 0)
		i++;
	len = ft_strlen(s1);
	if (i == len)
		return (empty());
	start = i;
	i = len - 1;
	k = 0;
	while (i > start && find((char)s1[i], (char *)set) == 0)
	{
		k++;
		i--;
	}
	return (cpy(s1, len - k - start, start, i));
}
