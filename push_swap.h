/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 01:07:20 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/18 05:55:06 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/ft_printf/ft_printf.h"
# include "libft/libft.h"


void	simple(t_list **a, t_list **b);
void	medium(t_list **a, t_list **b);
void	complex(t_list **a, t_list **b);
void	adaptive(t_list **a, t_list **b);
t_list	*stack(int nb, char **av);
t_list	*cleanup(t_list *clean);
int		count_arg(char **arg);
int	    check_arg(int nb, char **av, t_list **head);
void	split_free(char **s, size_t j);
int check_empty(char *str);


#endif