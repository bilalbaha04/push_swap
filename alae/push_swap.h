/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zodiac <zodiac@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/17 01:07:20 by bbaha             #+#    #+#             */
/*   Updated: 2026/12/26 20:02:29 by zodiac           ###   ########.fr       */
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

void				simple(t_stack **a, t_stack **b);
void				medium(t_stack **a, t_stack **b);
void				complex(t_stack **a, t_stack **b);
void 				adaptive(t_stack **a, t_stack **b);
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
int 				rra(t_stack **head);
int 				rrr(t_stack **stack_a, t_stack **stack_b);
int 				ra(t_stack **head);
int 				rb(t_stack **head);
int 				rra(t_stack **head);
int 				rrb(t_stack **head);
int					chunk_count(t_stack **stack, int *size);
void				move_min_to_top(t_stack **stack_a, int min_position, int size);
int 				stack_size(t_stack *head);
t_stack 			*find_min(t_stack *head, int *min_position);
int 				is_sorted(t_stack *head);
int get_chunk_size(int size);
void assign_index(t_stack *head);
void push_chunk(t_stack **stack_a, t_stack **stack_b, int start, int end);
void push_back_to_a(t_stack **stack_a, t_stack **stack_b,int total_size);


void    print_stack(t_stack *lst);


#endif