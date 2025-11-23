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
   /* 3) Width only */
   printf("P3: width only\n");
   org = printf("P3: |%20p|\n", p1);
   bonus = ft_printf_bonus("P3: |%20p|\n", p1);
   printf("P3: bonus:%d VS org %d\n\n", bonus, org);
    return (0);
}
