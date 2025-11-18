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
    ft_printf_bonus("%5x\n", 15);
    ft_printf_bonus("%5X\n", 15);
    return (0);
}
