#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int org;
    int bonus;

    ft_printf("%020.20d.\n", -42000);
    printf("%020.20d.\n", -42000);


  
    // -00000000000000042000.




    // 0         .



  
    // 002147483647  .

  
    // 10000     .

    

    // ft_printf("2nd TEST F > %.20i\n", 1023);
    // printf("2nd TEST O > %.20i\n", 1023);

    // ,                   -2147483648

    // org = printf("%.4i%.2i%.20i%.0i%.0i%.i%.i%.i\n", 127, 0, 1023, 0, (int)-2147483648, 0, 1, (int)-2147483648);
    // bonus = ft_printf("%.4i%.2i%.20i%.0i%.0i%.i%.i%.i\n", 127, 0, 1023, 0, (int)-2147483648, 0, 1, (int)-2147483648);
    // printf("P8: bonus:%d VS org %d\n\n", bonus, org);
    return (0);
}



//   163.KO (Wrong output) (Wrong return)
//         Expected: [                   -2147483648], return: 30
//         Got:      [                             -2147483648], return: 40
//      You can rerun this test with sh test 163
//      The function was called like this:
//    ft_printf("%30d", (int)-2147483648);

//   164.KO (Wrong output) (Wrong return)
//         Expected: [-2147483648], return: 11
//         Got:      [         -2147483648], return: 20
//      You can rerun this test with sh test 164
//      The function was called like this:
//    ft_printf("%10d", (int)-2147483648);

//   165.KO (Wrong output) (Wrong return)
//         Expected: [-2147483648], return: 11
//         Got:      [          -2147483648], return: 21
//      You can rerun this test with sh test 165
//      The function was called like this:
//    ft_printf("%11d", (int)-2147483648);

//   166.KO (Wrong output) (Wrong return)
//         Expected: [ -2147483648], return: 12
//         Got:      [           -2147483648], return: 22
//      You can rerun this test with sh test 166
//      The function was called like this:
//    ft_printf("%12d", (int)-2147483648);

//   167.KO (Wrong output) (Wrong return)
//         Expected: [ -2147483648,                    3, 30,                                         -1], return: 82
//         Got:      [           -2147483648,                    3, 30,                                         -1], return: 92
//      You can rerun this test with sh test 167
//      The function was called like this:
//    ft_printf("%12d, %20d, %2d, %42d", (int)-2147483648, 3, 30, -1);

//   168.KO (Wrong output) (Wrong return)
//         Expected: [ -2147483648, 3, 30,                                         -1], return: 63
//         Got:      [           -2147483648, 3, 30,                                         -1], return: 73
//      You can rerun this test with sh test 168
//      The function was called like this:
//    ft_printf("%12d, %d, %2d, %42d", (int)-2147483648, 3, 30, -1);

//   169.KO (Wrong output) (Wrong return)
//         Expected: [   -2147483648                   330-1], return: 38
//         Got:      [             -2147483648                   330-1], return: 48
//      You can rerun this test with sh test 169
//      The function was called like this:
//    ft_printf("%14d%20d%2d%d", (int)-2147483648, 3, 30, -1);

//   170.KO (Wrong output) (Wrong return)
//         Expected: [   -2147483648c                   3s30x-1u], return: 42
//         Got:      [             -2147483648c                   3s30x-1u], return: 52
//      You can rerun this test with sh test 170
//      The function was called like this:
//    ft_printf("%14dc%20ds%2dx%du", (int)-2147483648, 3, 30, -1);