#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

// int main(void)
// {
//     int rv = 0;
//     int rv1 = 0;
//     int num = 101;
//     int num1 = -104;
//     int num2 = 0;
//     char c = 'T';
//     // rv = ft_printf_bonus("%5ix\n", num);
//     // rv1 = printf("%5ix\n", num);

//     rv = ft_printf_bonus("%11.0ix %5.5iy %-44.55if\n",num, num, num);
//     rv1 = printf("%11.0ix %5.5iy %-44.55if\n",num, num, num);

//     printf("bonus:%i VS org %i\n", rv, rv1);

//     rv = ft_printf_bonus("%11.0ix %5.5iy %-44.55if\n",num1, num1, num1);
//     rv1 = printf("%11.0ix %5.5iy %-44.55if\n",num1, num1, num1);
//     printf("bonus:%i VS org %i\n", rv, rv1);

//     rv = ft_printf_bonus("%11.0ix %5.5iy %-44.55if\n",num2, num2, num2);
//     rv1 = printf("%11.0ix %5.5iy %-44.55if\n",num2, num2, num2);
//     printf("bonus:%i VS org %i\n", rv, rv1);

//     rv = ft_printf_bonus("%11.0ix\n",num1);
//     rv1 = printf("%11.0ix\n",num1);
//     printf("bonus:%i VS org %i\n", rv, rv1);

//     return (0);
// }

int main(void)
{
    int rv = 0;
    int rv1 = 0;
    int num = INT_MAX;
    char c = 'T';
    // rv = ft_printf_bonus("%5ix\n", num);
    // rv1 = printf("%5ix\n", num);

    rv = ft_printf_bonus("%+100.10ix\n",num);
    rv1 = printf("%+100.10ix\n",num);

    printf("bonus:%i VS org %i\n", rv, rv1);

    return (0);
}

// #include <stdio.h>


// int main(void)
// {
//     int rv = 0;
//     int rv1 = 0;
//     int num  = 101;
//     int num1 = INT_MIN;
//     int num2 = 0;
//     char c = 'T';
//     int testno = 1;


//     // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     /* ================== WIDTH ONLY ================== */
//     printf("Test No 1\n");
//     rv = ft_printf_bonus("WIDTH ONLY (i): |%5i| |%10i| |%3i|\n", num, num1, num2);
//     rv1 = printf("WIDTH ONLY (i): |%5i| |%10i| |%3i|\n", num, num1, num2);
//     printf("bonus:%i VS org %i\n\n", rv, rv1);

//         // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     printf("Test No 2\n");
//     rv = ft_printf_bonus("WIDTH ONLY (d): |%7d| |%4d| |%2d|\n", num, num1, num2);
//     rv1 = printf("WIDTH ONLY (d): |%7d| |%4d| |%2d|\n", num, num1, num2);
//     printf("bonus:%i VS org %i\n\n", rv, rv1);

//         // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     printf("Test No 3\n");
//     rv = ft_printf_bonus("WIDTH ONLY (c): |%5c| |%10c|\n", c, c);
//     rv1 = printf("WIDTH ONLY (c): |%5c| |%10c|\n", c, c);
//     printf("bonus:%i VS org %i\n\n", rv, rv1);

//         // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     printf("Test No 4\n");
//     /* ============ WIDTH + PRECISION (no -) ========== */
//     rv = ft_printf_bonus("W+P (i): |%5.3i| |%10.5i| |%3.0i|\n", num, num1, num2);
//     rv1 = printf("W+P (i): |%5.3i| |%10.5i| |%3.0i|\n", num, num1, num2);
//     printf("bonus:%i VS org %i\n\n", rv, rv1);

//         // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     printf("Test No 5\n");
//     rv = ft_printf_bonus("W+P (d): |%8.6d| |%6.4d| |%2.0d|\n", num, num1, num2);
//     rv1 = printf("W+P (d): |%8.6d| |%6.4d| |%2.0d|\n", num, num1, num2);
//     printf("bonus:%i VS org %i\n\n", rv, rv1);

//         // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     printf("Test No 6\n");
//     /* Test wie bei dir mit x/y/f-Suffix (nur i-Specifier): */
//     rv = ft_printf_bonus("%11.0ix %5.5iy %-44.55if\n", num, num, num);
//     rv1 = printf("%11.0ix %5.5iy %-44.55if\n", num, num, num);
//     printf("bonus:%i VS org %i\n\n", rv, rv1);

//         // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     printf("Test No 7\n");
//     rv = ft_printf_bonus("%11.0ix %5.5iy %-44.55if\n", num1, num1, num1);
//     rv1 = printf("%11.0ix %5.5iy %-44.55if\n", num1, num1, num1);
//     printf("bonus:%i VS org %i\n\n", rv, rv1);

//         // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     printf("Test No 8\n");
//     rv = ft_printf_bonus("%11.0ix %5.5iy %-44.55if\n", num2, num2, num2);
//     rv1 = printf("%11.0ix %5.5iy %-44.55if\n", num2, num2, num2);
//     printf("bonus:%i VS org %i\n\n", rv, rv1);

//         // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     printf("Test No 9\n");
//     /* ======= MINUS + WIDTH + PRECISION (-w.p) ======= */
//     rv = ft_printf_bonus("M-W+P (i): |%-5.3i| |%-10.5i| |%-3.0i|\n", num, num1, num2);
//     rv1 = printf("M-W+P (i): |%-5.3i| |%-10.5i| |%-3.0i|\n", num, num1, num2);
//     printf("bonus:%i VS org %i\n\n", rv, rv1);

//         // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     printf("Test No 10\n");
//     rv = ft_printf_bonus("M-W+P (d): |%-8.6d| |%-6.4d| |%-2.0d|\n", num, num1, num2);
//     rv1 = printf("M-W+P (d): |%-8.6d| |%-6.4d| |%-2.0d|\n", num, num1, num2);
//     printf("bonus:%i VS org %i\n\n", rv, rv1);

//         // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     printf("Test No 11\n");
//     /* Einzel-Check wie bei dir */
//     rv = ft_printf_bonus("%11.0ix\n", num1);
//     rv1 = printf("%11.0ix\n", num1);
//     printf("bonus:%i VS org %i\n", rv, rv1);

//     return (0);
// }

// #include <stdio.h>


// int main(void)
// {
//     int rv = 0;
//     int rv1 = 0;
//     int num  = 101;
//     int num1 = -104;
//     int num2 = 0;
//     char c = 'T';


//         // int num  = 101;
//     // int num1 = -104;
//     // int num2 = 0;
//     printf("Test No 5\n");
//     rv = ft_printf_bonus("W+P (d): |%8.6d| |%6.4d| |%2.0d|\n", num, num1, num2);
//     rv1 = printf("W+P (d): |%8.6d| |%6.4d| |%2.0d|\n", num, num1, num2);
//     printf("bonus:%i VS org %i\n\n", rv, rv1);

//     return (0);
// }
