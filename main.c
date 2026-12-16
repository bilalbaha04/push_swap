#include "ft_printf/ft_printf.h"
#include "push_swap.h"

int main(){

    int i = 5;
    int a = i + 5;
    int d = a;
    push_swap(&d);
    ft_printf("%d\n", d);
}