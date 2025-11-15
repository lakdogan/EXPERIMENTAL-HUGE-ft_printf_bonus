#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int rv = 0;
    int rv1 = 0;
    int num = 101;
    char c = 'T';
    // rv = ft_printf_bonus("%5ix\n", num);
    // rv1 = printf("%5ix\n", num);

    rv = ft_printf_bonus("%11.0ix %5.5iy\n",num, num);
    rv1 = printf("%11.0ix %5.5i\n",num, num);

    printf("bonus:%i VS org %i\n", rv, rv1);

    return (0);
}

// int main(void)
// {
//     int rv = 0;
//     int rv1 = 0;
//     int num = -11510;
//     char c = 'T';
//     // rv = ft_printf_bonus("%5ix\n", num);
//     // rv1 = printf("%5ix\n", num);

//     rv = ft_printf_bonus("%10.5ix\n",num);
//     rv1 = printf("%10.5ix\n",num);

//     printf("bonus:%i VS org %i\n", rv, rv1);

//     return (0);
// }