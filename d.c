#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int rv = 0;
    int rv1 = 0;
    int num = 15;
    char c = 'T';
    // rv = ft_printf_bonus("%5ix\n", num);
    // rv1 = printf("%5ix\n", num);

    rv = ft_printf_bonus("%15.0ix\n",num);
    rv1 = printf("%15.0ix\n",num);

    printf("bonus:%i VS org %i\n", rv, rv1);

    return (0);
}
