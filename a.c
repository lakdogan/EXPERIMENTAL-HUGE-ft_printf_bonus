#include "mandatory/includes/ft_printf.h"

int main(void)
{
    unsigned int i = UINT_MAX;
    ft_printf("test %s", "helloooooo   123 13 12 12 adasdasd \n dasdrw424 123123123  ....               1\n");
    ft_printf("%d\n", INT_MAX);
    ft_printf("%i\n", INT_MIN);
    ft_printf("%u\n", i);
    ft_printf("%x\n", 2512525124);
    return (0);
}