#include "push_swap.h"

int find_index_position(t_stack *head, int target_index)
{
    t_stack *current;
    int position;
    current = head;
    position = 0;
    while (current)
    {
        if(current->index == target_index)
        {
            return(position);
        }
        position++;
        current = current->next;
    }
    return(-1);
}

int get_chunk_size(int size)
{
    int chunk;
    if(size <= 0)
        return(0);
    chunk = 1;
    while (chunk * chunk < size)
        chunk++;
    return(chunk);
}
void assign_index(t_stack *head)
{
    t_stack *current;
    t_stack *compare;
    if(!head)
        return;
    current = head;
    while (current)
    {
        current->index = 0;
        compare = head;
        while (compare)
        {
            if(current->content > compare->content)
                current->index++;
            compare = compare->next;
        }
        current =  current->next;
    }
    
}

void push_chunk(t_stack **stack_a, t_stack **stack_b, int start, int end)
{
    int moved;
    int target;

    moved = 0;
    target = end - start + 1;

    while (*stack_a && moved < target)
    {
        if((*stack_a)->index >= start && (*stack_a)->index <= end)
            moved += pb(stack_a,stack_b);
        else
            ra(stack_a);
    }
}

void move_target_to_top(t_stack **stack_b, int target_index , int size)
{
    int i;
    int position;
    position = find_index_position(*stack_b,target_index);
    if(position == -1)
        return;
    i = 0;
    if(position <= size - position)
    {
        while (i < position)
        {
            rb(stack_b);
            i++;
        }
    }
    else
    {
        while (i < size - position)
        {
            rrb(stack_b);
            i++;
        }
        
    }
}

void push_back_to_a(t_stack **stack_a, t_stack **stack_b,int total_size)
{
    int target;
    int current_size;

    target = total_size - 1;
    while (*stack_b)
    {
        current_size = stack_size(*stack_b);
        move_target_to_top(stack_b, target,  current_size);
        pa(stack_a, stack_b);
        target--;

    }
    
}
// #include <stdio.h>

// static void    sprint_stack(t_stack *lst)
// {
//     int i;
//     i = 0;
    
//     while (lst)
//     {
//         printf("stack %d = %d address is %p\n",lst->index, lst->content, lst);
//         i++;
//         lst = lst->next;
//     }
// }
// int main()
// {
//    // int min = 0;
//     //int size = 0;
// 	t_stack *stack_a;
// 	//t_stack *stack_b;
// 	stack_a = newstack(30);
// 	add_dblst(&stack_a,newstack(-5));
// 	add_dblst(&stack_a,newstack(12));
// 	add_dblst(&stack_a,newstack(7));
// 	//add_dblst(&stack_a,newstack(5));

	
// 	// find_min(stack_a,&min);
//     // size = stack_size(stack_a);
//     // move_min_to_top(&stack_a,min,size);
//     assign_index(stack_a);
// 	printf("this's stack a\n");
// 	sprint_stack(stack_a);
// 	return(0);

// }