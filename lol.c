#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int org;
    int bonus;

    org = printf("%-15sf\n", NULL);
    printf(" -> org returned: %d\n", org);
    bonus = ft_printf_bonus("%-15sf\n", NULL);
    printf(" -> org returned: %d\n", org);
    return 0;
}
 