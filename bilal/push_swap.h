/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bbaha <bbaha@student.1337.ma>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 01:07:20 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/29 03:34:56 by bbaha            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "libft/libft.h"


# include <stdio.h>


typedef struct s_stack
{
	int   			content;
	int   			index;
	struct s_stack	*next;
	struct s_stack	*back;
}	t_stack;

int					simple(t_stack **a, t_stack **b);
int					medium(t_stack **a, t_stack **b, int size);
int					complex(t_stack **a, t_stack **b, int size);
int 				adaptive(t_stack **a, t_stack **b);
t_stack				*add_stack(int nb, char **av);
int					count_arg(char **arg);
int					check_arg(int nb, char **av, t_stack**head);
void				split_free(char **s, size_t j);
int					check_empty(char *str);
void				add_dblst(t_stack **head, t_stack *node);
t_stack				*newstack(int content);
t_stack				*stack_clear(t_stack *head);
t_stack				*swap_nodes(t_stack *a, int content);
int					count_nodes(t_stack *lst);
void				dblstadd_front(t_stack **lst, t_stack *new);
int 				pa(t_stack **stack_a, t_stack **stack_b);
int 				pb(t_stack **stack_a, t_stack **stack_b);
int 				call_pa_pb(t_stack **from, t_stack **to);
int 				rra(t_stack **head);
int 				rrr(t_stack **stack_a, t_stack **stack_b);
int 				ra(t_stack **head);
int 				rb(t_stack **head);
int 				rra(t_stack **head);
int 				rrb(t_stack **head);
int					chunking(int size);
int			   		push_b(t_stack **a, t_stack **b, int size);
int					indexing(t_stack **head);
int					count_bits(int size);
double				compute_disorder(t_stack **a);




void    print_stack(t_stack *lst);


#endif