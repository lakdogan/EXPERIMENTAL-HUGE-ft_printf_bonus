#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    char        c = 'A';
    char       *s = "Hello";
    void       *p = (void *)0x1234abcd;
    int         d = -42;
    int         i = 12345;
    unsigned    u = 4294967295;
    unsigned    x = 0xabcdef;
    unsigned    X = 0x123456;
    char        pct = '%';

    // int r1 = ft_printf_bonus(
    //     "c:%c s:%s p:%p d:%d i:%i u:%u x:%x X:%X %%:%c\n",
    //     c, s, p, d, i, u, x, X, pct
    // );

    // int r2 = printf(
    //     "c:%c s:%s p:%p d:%d i:%i u:%u x:%x X:%X %%:%c\n",
    //     c, s, p, d, i, u, x, X, pct
    // );

    int r1 = ft_printf_bonus(
        "d: %d",
          d
    );

    int r2 = printf(
        "d: %d",
         d
    );



    printf("ft_printf_bonus returned: %d\n", r1);
    printf("printf          returned: %d\n", r2);

    return 0;
}
