#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int org;
    int bonus;
    unsigned int x = 150;


    bonus = ft_printf_bonus("%-0uf\n", x);
    printf(" -> org returned: %d\n", bonus);

    org = printf("%-0uf\n", x);
    printf(" -> org returned: %d\n", org);
    return 0;
}
 