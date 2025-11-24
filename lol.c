#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int org;
    int bonus;

    org = printf("%.sf\n", NULL);
    printf(" -> org returned: %d\n", org);
    bonus = ft_printf_bonus("%.sf\n", NULL);
    printf(" -> org returned: %d\n", bonus);
    return 0;
}
 