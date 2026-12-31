/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialization.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 04:32:30 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/30 05:33:03 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	initialization(ops *oprs, stra *strats)
{
	strats->simple = 0;
	strats->medium = 0;
	strats->complex = 0;
	strats->adaptive = 0;
	oprs->pa = 0;
	oprs->pb = 0;
	oprs->ra = 0;
	oprs->rb = 0;
	oprs->rr = 0;
	oprs->rra = 0;
	oprs->rrb = 0;
	oprs->rrr = 0;
	oprs->sa = 0;
	oprs->sb = 0;
	oprs->ss = 0;    
}
