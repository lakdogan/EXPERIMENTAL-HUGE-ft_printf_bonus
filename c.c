#include "bonus/includes_bonus/ft_printf_bonus.h"

// int main(void)
// {
//     unsigned int t = 0;
//     ft_printf("%x\n", t);
//     return (0);
// }

// int main(void)
// {
//     char t = 't';
    

//     int rv1 = ft_printf_bonus("test char : %cX\n", t);
//     int rv2 = printf("test char : %cX\n", t);
//     printf("bonus:%i -- org:%i\n", rv1, rv2);

//     int rv3 = ft_printf_bonus("test char : %-10cX\n", t);
//     int rv4 = printf("test char : %-10cX\n", t);
//     printf("bonus:%i -- org:%i\n", rv3, rv4);

//     int rv5 = ft_printf_bonus("test char : %10cX\n", t);
//     int rv6 = printf("test char : %10cX\n", t);
//     printf("bonus:%i -- org:%i\n", rv5, rv6);

//     int rv7 = ft_printf_bonus("test char : %-10.5cX\n", t);
//     // int rv8 = printf("test char : %10.5cX\n", t);
//     printf("bonus:%i -- ", rv7);
//     return (0);
// }

// int main(void)
// {
//     int t = 42;
    

//     int rv1 = ft_printf_bonus("test char : %iX\n", t);
//     int rv2 = printf("test char : %iX\n", t);
//     printf("bonus:%i -- org:%i\n", rv1, rv2);

//     int rv3 = ft_printf_bonus("test char : %-10iX\n", t);
//     int rv4 = printf("test char : %-10iX\n", t);
//     printf("bonus:%i -- org:%i\n", rv3, rv4);

//     int rv5 = ft_printf_bonus("test char : %10iX\n", t);
//     int rv6 = printf("test char : %10iX\n", t);
//     printf("bonus:%i -- org:%i\n", rv5, rv6);

//     int rv7 = ft_printf_bonus("test char : %-10.5iX\n", t);
//     int rv8 = printf("test char : %10.5iX\n", t);
//     printf("bonus:%i -- org:%i", rv7, rv8);
//     return (0);
// }

int main(void)
{
    // int a = ft_printf_bonus("%5x, %x, %24x, %15x, %10x\n", 0, 444, 4214, 555, 333);
    // int a = ft_printf_bonus("%s - %-i, %d, %15d, %24d, %15d, %22d, %+4.2i, %55c, %c, %6x, %x, %15x \n" ,"qwrijqw$!@$eru",666, 0, 444, 4214, 555, 333, 514,15, 'v', 'e', 15, 4444124);
    // int b = printf("%s - %-i, %d, %15d, %24d, %15d, %22d, %+4.2i, %55c, %c, %6x, %x, %15x \n","qwrijqw$!@$eru",666, 0, 444, 4214, 555, 333, 514,15, 'v', 'e', 15, 4444124);
    int a = ft_printf_bonus("%115.Xs\n", 0);
    int b = printf("%115.Xs\n", 0);


    // int b = printf("%d, %15d, %24d, %15d, %22d\n", 0, 444, 4214, 555, 333);
    // int aa =ft_printf_bonus("%5X\n", 0);
    // int b = printf("%5x, %10x, %x, %15X,7676 %10x\n", 0, 444, 4214, 555, 333);
    // int bb =printf("%5X\n", 0);
    printf("a: %i \n", a);
    printf("b: %i \n", b);
    // a = ft_printf_bonus("%#X\n", 2324000);
    // b = printf("%#X\n", 2324000);
    // printf("a: %i \n", a);
    // printf("b: %i \n", b);
    // printf("b: %i \n", b);
    // printf("a: %i -- A: %i\n", a, aa);
    // printf("b: %i -- B: %i\n", b, bb);
    return (0);
}

// 4,294,967,295 

