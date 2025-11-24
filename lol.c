#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int org;
    int bonus;

    org = printf("%12s\n", "HELLO WORLD!");
    printf(" -> org returned: %d\n", org);
    bonus = ft_printf_bonus("%12s\n", "HELLO WORLD!");
    printf(" -> org returned: %d\n", org);
    return 0;
}
 