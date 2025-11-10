#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    char *s = NULL;
    unsigned int num = 400000;
    ft_printf_bonus("HALLOOOOOOOO %c %c %c\n", 'a', 'B', '\n');
    ft_printf_bonus("%s", "BRAVO MAMAMIA PIZZAA PIZZAA \n newline \n 123 Hello ---- !@#$123\n");
    ft_printf_bonus("%i\n%i\n%i\n%i\n%i\n%i\n", INT_MAX, INT_MIN, 0, 15464, -12, 1);
    ft_printf_bonus("%d\n%d\n%d\n%d\n%d\n%i\n", INT_MAX, INT_MIN, 0, 15464, -12, 1);
    ft_printf_bonus("%p\n%p\n", s, NULL);
    ft_printf_bonus("%s\n",s);
    ft_printf_bonus("%u\n", num);
    // unsigned int i = UINT_MAX;
    // ft_printf_bonus("test %s", "helloooooo   123 13 12 12 adasdasd \n dasdrw424 123123123  ....               1\n");
    // ft_printf_bonus("%d\n", INT_MAX);
    // ft_printf_bonus("%i\n", INT_MIN);
    // ft_printf_bonus("%u\n", i);
    // ft_printf_bonus("%x\n", 2512525124);
    return (0);
}