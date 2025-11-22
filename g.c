#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int a;
    int b;

    a = printf("|%5%%|\n");
    b = ft_printf_bonus("|%5%%|\n");

    printf("org: %i\n", a);
    printf("bonus: %i\n", b);
    return (0);
}
