/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 03:36:10 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/31 06:40:51 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	total(ops *totops)
{
	int	total_ops;
	
	total_ops = totops->pa;
	total_ops += totops->pb;
	total_ops += totops->ra;
	total_ops += totops->rb;
	total_ops += totops->rra;
	total_ops += totops->rrb;
	total_ops += totops->rrr;
	total_ops += totops->sa;
	total_ops += totops->sb;
	total_ops += totops->ss;
	return (total_ops);
}
void	check_strategy(stra *strats)
{
	if (strats->adaptive)
	{
		if (strats->medium)
			ft_putstr_fd("\n[bench] strategy:  Adaptive /  O(n√n)\n", 2);
		else if (strats->complex)
			ft_putstr_fd("\n[bench] strategy:  Adaptive /  O(n log n)\n", 2);
		else
			ft_putstr_fd("\n[bench] strategy:  Adaptive /   O(n2)\n", 2);
	}
	else if (strats->medium)
		ft_putstr_fd("\n[bench] strategy:  Medium /  O(n√n)\n", 2);
	else if (strats->complex)
		ft_putstr_fd("\n[bench] strategy:  Complex /  O(n log n)\n", 2);
	else
		ft_putstr_fd("\n[bench] strategy:  Simple /   O(n2)\n", 2);
}

void	ft_bench(ops *opers, stra *strats, double dis)
{
	int		diss;

	diss = dis * 1000;
	ft_putstr_fd("[bench] disorder:  ", 2);
	ft_putnbr_fd(dis * 100, 2);
	ft_putchar_fd('.', 2);
	ft_putnbr_fd(diss % 100, 2);
	ft_putchar_fd('%', 2);
	check_strategy(strats);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total(opers), 2);
	ft_putstr_fd("\n[bench] sa:  0  sb:  0  ss:  0  pa:  ", 2);
	ft_putnbr_fd(opers->pa, 2);
	ft_putstr_fd("  pb:  ", 2);
	ft_putnbr_fd(opers->pb, 2);
	ft_putstr_fd("\n[bnech] ra:  ", 2);
	ft_putnbr_fd(opers->ra, 2);
	ft_putstr_fd("  rb:  ", 2);
	ft_putnbr_fd(opers->rb, 2);
	ft_putstr_fd("  rr:  0  rrr:  0  rra:  0  rrb:  0  rrr:  0\n", 2);
}