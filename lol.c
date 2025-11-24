#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int org;
    int bonus;
    unsigned int x = 124124;

    org = printf("%111uf\n", x);
    printf(" -> org returned: %d\n", org);
    bonus = ft_printf_bonus("%111uf\n", x);
    printf(" -> org returned: %d\n", bonus);
    return 0;
}
 