#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int org;
    int bonus;
    int a = 123;
    char b = 'B';
    long c = 0xABCDEF;
    void *p1 = &a;
    void *p2 = &b;
    void *p3 = &c;
    void *p_null = NULL;
    printf("P8: +, space, # flags (ignored for %%p)\n");
    org = printf("P8: |%+.17p| |% p| |%#p|\n", NULL, p1, p1);
    bonus = ft_printf_bonus("P8: |%+20.17p| |% p| |%#p|\n", p1, p1, p1);
    printf("P8: bonus:%d VS org %d\n\n", bonus, org);
    return (0);
}
