#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int org;
    int bonus;

    org = printf("%-.2sf\n", NULL);
    printf(" -> org returned: %d\n", org);
    bonus = ft_printf_bonus("%-.2sf\n", NULL);
    printf(" -> org returned: %d\n", bonus);
    return 0;
}
 