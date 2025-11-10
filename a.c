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

    printf("%x\n", 0);
    printf("%x\n", 1);
    printf("%x\n", 15);
    printf("%x\n", 16);
    printf("%x\n", 255);
    printf("%x\n", 4095); 
    printf("%x\n", 0);
    ft_printf_bonus("%x\n", 1);
    ft_printf_bonus("%x\n", 15);
    ft_printf_bonus("%x\n", 16);
    ft_printf_bonus("%x\n", 255);      // ff
    ft_printf_bonus("%x\n", 4095); 
    printf("%x\n", (unsigned int)4294967295u);  // ffffffff
    printf("%x\n", (unsigned int)-1);           // also ffffffff

    ft_printf_bonus("%x\n", (unsigned int)4294967295u);  // ffffffff
    ft_printf_bonus("%x\n", (unsigned int)-1);           // also ffffffff

    printf("A: %x, B: %x, C: %x\n", 10, 255, 4096);
    ft_printf_bonus("A: %x, B: %x, C: %x\n", 10, 255, 4096);

    int r1 = printf("%x\n", 255);
    int r2 = ft_printf_bonus("%x\n", 255);
    printf("printf = %d, ft_printf = %d\n", r1, r2);

    ft_printf_bonus("%X\n", 1);
    ft_printf_bonus("%X\n", 15);
    ft_printf_bonus("%X\n", 16);
    ft_printf_bonus("%X\n", 255);      // ff
    ft_printf_bonus("%X\n", 4095); 
    printf("%X\n", (unsigned int)4294967295u);  // ffffffff
    printf("%X\n", (unsigned int)-1);           // also ffffffff

    ft_printf_bonus("%X\n", (unsigned int)4294967295u);  // ffffffff
    ft_printf_bonus("%X\n", (unsigned int)-1);           // also ffffffff

    printf("A: %X, B: %X, C: %X\n", 10, 255, 4096);
    ft_printf_bonus("A: %X, B: %X, C: %X\n", 10, 255, 4096);

    int r3 = printf("%X\n", 255);
    int r4 = ft_printf_bonus("%X\n", 255);
    printf("printf = %d, ft_printf = %d\n", r1, r2);

    ft_printf_bonus("%% %% %% %% %%\n");

    ft_printf_bonus("%i", INT_MIN);
    // for (unsigned int i = 0; i < 1000000; i++)
    //     ft_printf_bonus("%x\n", i);

    // for (unsigned int i = 0; i < 1000000; i++)
    //     printf("%x\n", i);
     //_bonus unsigned int i = UINT_MAX;
    // ft_printf_bonus("test %s", "helloooooo   123 13 12 12 adasdasd \n dasdrw424 123123123  ....               1\n");
    // ft_printf_bonus("%d\n", INT_MAX);
    // ft_printf_bonus("%i\n", INT_MIN);
    // ft_printf_bonus("%u\n", i);
    // ft_printf_bonus("%x\n", 2512525124);
    return (0);
}