#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int org;
    int bonus = 0;



   bonus =     ft_printf("%01.2i", 4);

     printf(" -> org returned: %d\n", bonus);
    //  bonus = ft_printf("%--4s %s %------------------9s of %s of %-5s", "for", "the", "goooood", "aaall", "us");
    //  printf(" -> org returned: %d\n", bonus);

    // bonus = ft_printf("%014xc", -1);    printf(" -> org returned: %d\n", bonus);

    // bonus = ft_printf("%020xs",  3);    printf(" -> org returned: %d\n", bonus);

    // bonus = ft_printf("%02x", 30);    printf(" -> org returned: %d\n", bonus);

    // bonus = ft_printf("%010xi", -11);
    // printf(" -> org returned: %d\n", bonus);
    // org = printf("%010xi", -11);
    // printf(" -> org returned: %d\n", bonus);
    org =     printf("%1d", 0);
    // org = printf("%014xc%020xs%02xX%0xi", -1, 3, 30, -1);
    // org = printf("%014xc%020xs%02xX%0xi", -1, 3, 30, -1);
    // org = printf("%014xc%020xs%02xX%0xi", -1, 3, 30, -1);
    // org = printf("%014xc%020xs%02xX%0xi", -1, 3, 30, -1);
    printf(" -> org returned: %d\n", org);

    // printf("%010Xc%010Xi\n", -15, -1);
    // ft_printf("%010Xc%010Xi", -15, -1);
    
    return 0;
}
 