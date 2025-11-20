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

// int main(void)
// {
//     int rv = 0;
//     int rv1 = 0;
//     int num = -10;
//     char c = 'T';
//     // rv = ft_printf_bonus("%5ix\n", num);
//     // rv1 = printf("%5ix\n", num);

//     rv = ft_printf_bonus("% 10.9ix\n",num);
//     rv1 = printf("% 10.9ix\n",num);

//     printf("bonus:%i VS org %i\n", rv, rv1);

//     return (0);
// }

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


int main(void)
{
    int rv = 0;
    int rv1 = 0;
    int num  = 101;
    int num1 = INT_MIN;
    int num2 = 0;
    char c = 'T';

    /* ================== WIDTH ONLY ================== */
    printf("Test No 1\n");
    rv = ft_printf_bonus("WIDTH ONLY (i): |%5i| |%10i| |%3i|\n", num, num1, num2);
    rv1 = printf("WIDTH ONLY (i): |%5i| |%10i| |%3i|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    printf("Test No 2\n");
    rv = ft_printf_bonus("WIDTH ONLY (d): |%7d| |%4d| |%2d|\n", num, num1, num2);
    rv1 = printf("WIDTH ONLY (d): |%7d| |%4d| |%2d|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    printf("Test No 3\n");
    rv = ft_printf_bonus("WIDTH ONLY (c): |%5c| |%-10c|\n", c, c);
    rv1 = printf("WIDTH ONLY (c): |%5c| |%-10c|\n", c, c);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    /* ============ WIDTH + PRECISION (no -) ========== */
    printf("Test No 4\n");
    rv = ft_printf_bonus("W+P (i): |%5.3i| |%10.5i| |%3.0i|\n", num, num1, num2);
    rv1 = printf("W+P (i): |%5.3i| |%10.5i| |%3.0i|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    printf("Test No 5\n");
    rv = ft_printf_bonus("W+P (d): |%8.6d| |%6.4d| |%2.0d|\n", num, num1, num2);
    rv1 = printf("W+P (d): |%8.6d| |%6.4d| |%2.0d|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    /* Test wie bei dir mit x/y/f-Suffix (nur i-Specifier): */
    printf("Test No 6\n");
    rv = ft_printf_bonus("%11.0ix %5.5iy %-44.55if\n", num, num, num);
    rv1 = printf("%11.0ix %5.5iy %-44.55if\n", num, num, num);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    printf("Test No 7\n");
    rv = ft_printf_bonus("%11.0ix %5.5iy %-44.55if\n", num1, num1, num1);
    rv1 = printf("%11.0ix %5.5iy %-44.55if\n", num1, num1, num1);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    printf("Test No 8\n");
    rv = ft_printf_bonus("%11.0ix %5.5iy %-44.55if\n", num2, num2, num2);
    rv1 = printf("%11.0ix %5.5iy %-44.55if\n", num2, num2, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    /* ======= MINUS + WIDTH + PRECISION (-w.p) ======= */
    printf("Test No 9\n");
    rv = ft_printf_bonus("M-W+P (i): |%-5.3i| |%-10.5i| |%-3.0i|\n", num, num1, num2);
    rv1 = printf("M-W+P (i): |%-5.3i| |%-10.5i| |%-3.0i|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    printf("Test No 10\n");
    rv = ft_printf_bonus("M-W+P (d): |%-8.6d| |%-6.4d| |%-2.0d|\n", num, num1, num2);
    rv1 = printf("M-W+P (d): |%-8.6d| |%-6.4d| |%-2.0d|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    printf("Test No 11\n");
    /* Einzel-Check wie bei dir */
    rv = ft_printf_bonus("%11.0ix\n", num1);
    rv1 = printf("%11.0ix\n", num1);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    /* ======= SPACE FLAG + WIDTH + PRECISION ======= */
    printf("Test No 12 (space + width.prec, width > prec)\n");
    rv = ft_printf_bonus("SP+W+P (i): |% 9.8i| |% 9.8i| |% 9.8i|\n", num, num1, num2);
    rv1 = printf("SP+W+P (i): |% 9.8i| |% 9.8i| |% 9.8i|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    printf("Test No 13 (space + width.prec, precision = 0)\n");
    rv = ft_printf_bonus("SP+W+P (i): |% 9.i| |% 9.i| |% 9.i|\n", num, num1, num2);
    rv1 = printf("SP+W+P (i): |% 9.i| |% 9.i| |% 9.i|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    printf("Test No 14 (space + width.prec, precision > width)\n");
    rv = ft_printf_bonus("SP+W+P (i): |% 9.10i| |% 9.10i| |% 9.10i|\n", num, num1, num2);
    rv1 = printf("SP+W+P (i): |% 9.10i| |% 9.10i| |% 9.10i|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    /* ======= PLUS FLAG + WIDTH + PRECISION ======= */
    printf("Test No 15 (+ + width.prec, width > prec)\n");
    rv = ft_printf_bonus("PLUS+W+P (i): |%+9.8i| |%+9.8i| |%+9.8i|\n", num, num1, num2);
    rv1 = printf("PLUS+W+P (i): |%+9.8i| |%+9.8i| |%+9.8i|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    printf("Test No 16 (+ + width.prec, precision = 0)\n");
    rv = ft_printf_bonus("PLUS+W+P (i): |%+9.i| |%+9.i| |%+9.i|\n", num, num1, num2);
    rv1 = printf("PLUS+W+P (i): |%+9.i| |%+9.i| |%+9.i|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);

    printf("Test No 17 (+ + width.prec, precision > width)\n");
    rv = ft_printf_bonus("PLUS+W+P (i): |%+9.10i| |%+9.10i| |%+9.10i|\n", num, num1, num2);
    rv1 = printf("PLUS+W+P (i): |%+9.10i| |%+9.10i| |%+9.10i|\n", num, num1, num2);
    printf("bonus:%i VS org %i\n\n", rv, rv1);


        /* ======= ZERO + WIDTH ONLY ======= */

        printf("Test No 18 (0 + width, pos/neg/0)\n");
        rv = ft_printf_bonus("0+W (i): |%05i| |%05i| |%05i|\n", num, num1, num2);
        rv1 = printf(      "0+W (i): |%05i| |%05i| |%05i|\n", num, num1, num2);
        printf("bonus:%i VS org %i\n\n", rv, rv1);

        printf("Test No 19 (0 + width, große Breite)\n");
        rv = ft_printf_bonus("0+W (i): |%010i| |%010i| |%010i|\n", num, num1, num2);
        rv1 = printf(      "0+W (i): |%010i| |%010i| |%010i|\n", num, num1, num2);
        printf("bonus:%i VS org %i\n\n", rv, rv1);

        printf("Test No 20 (0 + width, kleine Breite)\n");
        rv = ft_printf_bonus("0+W (i): |%02i| |%02i| |%02i|\n", num, num1, num2);
        rv1 = printf(      "0+W (i): |%02i| |%02i| |%02i|\n", num, num1, num2);
        printf("bonus:%i VS org %i\n\n", rv, rv1);


        // int num  = 101;
        // int num1 = INT_MIN;
        // int num2 = 0;
    /* ======= PLUS + ZERO + WIDTH (Breite 5) ======= */
printf("Test A (+0W, width=5)\n");
rv  = ft_printf_bonus("A: |%+05i| |%+05i| |%+05i|\n", num, num1, num2);
rv1 = printf(         "A: |%+05i| |%+05i| |%+05i|\n", num, num1, num2);
printf("bonus:%i VS org %i\n\n", rv, rv1);

/* ======= PLUS + ZERO + WIDTH (Breite 10) ======= */
printf("Test B (+0W, width=10)\n");
rv  = ft_printf_bonus("B: |%+010i| |%+010i| |%+010i|\n", num, num1, num2);
rv1 = printf(         "B: |%+010i| |%+010i| |%+010i|\n", num, num1, num2);
printf("bonus:%i VS org %i\n\n", rv, rv1);

/* ======= PLUS + ZERO + WIDTH (Breite 3) ======= */
printf("Test C (+0W, width=3)\n");
rv  = ft_printf_bonus("C: |%+03i| |%+03i| |%+03i|\n", num, num1, num2);
rv1 = printf(         "C: |%+03i| |%+03i| |%+03i|\n", num, num1, num2);
printf("bonus:%i VS org %i\n\n", rv, rv1);

int num3 = 1543;     // deutlich länger als width=2
int num4 = -9876;    // negativer langer Wert
int num5 = 1234567;  // sehr lange Zahl für Stress-Test
/* ======= PLUS + ZERO + WIDTH (Breite zu klein) ======= */
printf("Test D (+0W, width=2 — number too large)\n");
rv  = ft_printf_bonus("D: |%+02i| |%+02i| |%+02i|\n", num3, num4, num5);
rv1 = printf(         "D: |%+02i| |%+02i| |%+02i|\n", num3, num4, num5);
printf("bonus:%i VS org %i\n\n", rv, rv1);

/* ======= PLUS + ZERO + WIDTH (gemischte Zahlen) ======= */
printf("Test E (+0W, mixed numbers)\n");
rv  = ft_printf_bonus("E: |%+07i| |%+07i| |%+07i| |%+07i|\n",
                      42, -42, 0, 99999);
rv1 = printf(         "E: |%+07i| |%+07i| |%+07i| |%+07i|\n",
                      42, -42, 0, 99999);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PRECISION ONLY — prec < len\n");
rv  = ft_printf_bonus("P1: |%.2i| |%.2i| |%.2i|\n", 42, -42, 7);
rv1 = printf(         "P1: |%.2i| |%.2i| |%.2i|\n", 42, -42, 7);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PRECISION ONLY — prec > len\n");
rv  = ft_printf_bonus("P2: |%.5i| |%.5i| |%.5i|\n", 42, -42, 7);
rv1 = printf(         "P2: |%.5i| |%.5i| |%.5i|\n", 42, -42, 7);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PRECISION ONLY — prec=0 und value=0\n");
rv  = ft_printf_bonus("P3: |%.0i| |%.0i| |%.0i|\n", 0, 0, 0);
rv1 = printf(         "P3: |%.0i| |%.0i| |%.0i|\n", 0, 0, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PRECISION ONLY — prec=0 value!=0\n");
rv  = ft_printf_bonus("P4: |%.0i| |%.0i| |%.0i|\n", 42, -42, 999);
rv1 = printf(         "P4: |%.0i| |%.0i| |%.0i|\n", 42, -42, 999);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PRECISION ONLY — große precision\n");
rv  = ft_printf_bonus("P5: |%.10i| |%.12i| |%.15i|\n", 42, -42, 999);
rv1 = printf(         "P5: |%.10i| |%.12i| |%.15i|\n", 42, -42, 999);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PRECISION ONLY — mehrere negative\n");
rv  = ft_printf_bonus("P6: |%.5i| |%.3i| |%.1i|\n", -1, -12, -123);
rv1 = printf(         "P6: |%.5i| |%.3i| |%.1i|\n", -1, -12, -123);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PLUS ONLY — basic\n");
rv  = ft_printf_bonus("P1: |%+i| |%+i| |%+i|\n", 42, -42, 0);
rv1 = printf(         "P1: |%+i| |%+i| |%+i|\n", 42, -42, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PLUS ONLY — verschiedene positive\n");
rv  = ft_printf_bonus("P2: |%+i| |%+i| |%+i|\n", 1, 99, 12345);
rv1 = printf(         "P2: |%+i| |%+i| |%+i|\n", 1, 99, 12345);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PLUS ONLY — verschiedene negative\n");
rv  = ft_printf_bonus("P3: |%+i| |%+i| |%+i|\n", -1, -99, -12345);
rv1 = printf(         "P3: |%+i| |%+i| |%+i|\n", -1, -99, -12345);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PLUS ONLY — Grenzwerte\n");
rv  = ft_printf_bonus("P4: |%+i| |%+i|\n", INT_MAX, INT_MIN);
rv1 = printf(         "P4: |%+i| |%+i|\n", INT_MAX, INT_MIN);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PLUS ONLY — kleine Werte\n");
rv  = ft_printf_bonus("P5: |%+i| |%+i| |%+i|\n", -2, 2, -10);
rv1 = printf(         "P5: |%+i| |%+i| |%+i|\n", -2, 2, -10);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("SPACE ONLY — basic\n");
rv  = ft_printf_bonus("S1: |% i| |% i| |% i|\n", 42, -42, 0);
rv1 = printf(         "S1: |% i| |% i| |% i|\n", 42, -42, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("SPACE ONLY — positive values\n");
rv  = ft_printf_bonus("S2: |% i| |% i| |% i|\n", 1, 99, 12345);
rv1 = printf(         "S2: |% i| |% i| |% i|\n", 1, 99, 12345);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("SPACE ONLY — negative values\n");
rv  = ft_printf_bonus("S3: |% i| |% i| |% i|\n", -1, -99, -12345);
rv1 = printf(         "S3: |% i| |% i| |% i|\n", -1, -99, -12345);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("SPACE ONLY — zero special\n");
rv  = ft_printf_bonus("S4: |% i| |% i|\n", 0, 0);
rv1 = printf(         "S4: |% i| |% i|\n", 0, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("SPACE ONLY — large numbers\n");
rv  = ft_printf_bonus("S5: |% i| |% i|\n", 999999, -999999);
rv1 = printf(         "S5: |% i| |% i|\n", 999999, -999999);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("SPACE ONLY — INT limits\n");
rv  = ft_printf_bonus("S6: |% i| |% i|\n", INT_MAX, INT_MIN);
rv1 = printf(         "S6: |% i| |% i|\n", INT_MAX, INT_MIN);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("PLUS + PREC — prec > len\n");
rv  = ft_printf_bonus("PP1: |%+.5i| |%+.5i| |%+.5i|\n", 42, -42, 0);
rv1 = printf(         "PP1: |%+.5i| |%+.5i| |%+.5i|\n", 42, -42, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("PLUS + PREC — prec < len\n");
rv  = ft_printf_bonus("PP2: |%+.2i| |%+.2i| |%+.2i|\n", 1234, -1234, 42);
rv1 = printf(         "PP2: |%+.2i| |%+.2i| |%+.2i|\n", 1234, -1234, 42);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("PLUS + PREC — prec=0, value=0\n");
rv  = ft_printf_bonus("PP3: |%+.0i| |%+.0i|\n", 0, 0);
rv1 = printf(         "PP3: |%+.0i| |%+.0i|\n", 0, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("PLUS + PREC — prec=0, value!=0\n");
rv  = ft_printf_bonus("PP4: |%+.0i| |%+.0i| |%+.0i|\n", 1, -1, 42);
rv1 = printf(         "PP4: |%+.0i| |%+.0i| |%+.0i|\n", 1, -1, 42);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("PLUS + PREC — große precision\n");
rv  = ft_printf_bonus("PP5: |%+.10i| |%+.10i|\n", 42, -42);
rv1 = printf(         "PP5: |%+.10i| |%+.10i|\n", 42, -42);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("PLUS + PREC — INT-Grenzen\n");
rv  = ft_printf_bonus("PP6: |%+.12i| |%+.12i|\n", INT_MAX, INT_MIN);
rv1 = printf(         "PP6: |%+.12i| |%+.12i|\n", INT_MAX, INT_MIN);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + PREC — prec > len\n");
rv  = ft_printf_bonus("SP1: |% .5i| |% .5i| |% .5i|\n", 42, -42, 0);
rv1 = printf(         "SP1: |% .5i| |% .5i| |% .5i|\n", 42, -42, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("SPACE + PREC — prec < len\n");
rv  = ft_printf_bonus("SP2: |% .2i| |% .2i| |% .2i|\n", 1234, -1234, 42);
rv1 = printf(         "SP2: |% .2i| |% .2i| |% .2i|\n", 1234, -1234, 42);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("SPACE + PREC — prec=0, value=0\n");
rv  = ft_printf_bonus("SP3: |% .0i| |% .0i|\n", 0, 0);
rv1 = printf(         "SP3: |% .0i| |% .0i|\n", 0, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("SPACE + PREC — prec=0, value!=0\n");
rv  = ft_printf_bonus("SP4: |% .0i| |% .0i| |% .0i|\n", 1, -1, 42);
rv1 = printf(         "SP4: |% .0i| |% .0i| |% .0i|\n", 1, -1, 42);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("SPACE + PREC — große precision\n");
rv  = ft_printf_bonus("SP5: |% .10i| |% .10i|\n", 42, -42);
rv1 = printf(         "SP5: |% .10i| |% .10i|\n", 42, -42);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("SPACE + PREC — INT-Grenzen\n");
rv  = ft_printf_bonus("SP6: |% .12i| |% .12i|\n", INT_MAX, INT_MIN);
rv1 = printf(         "SP6: |% .12i| |% .12i|\n", INT_MAX, INT_MIN);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("PLUS + WIDTH — basic\n");
rv  = ft_printf_bonus("PW1: |%+5i| |%+5i| |%+5i|\n", 42, -42, 0);
rv1 = printf(         "PW1: |%+5i| |%+5i| |%+5i|\n", 42, -42, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PLUS + WIDTH — width=10\n");
rv  = ft_printf_bonus("PW2: |%+10i| |%+10i| |%+10i|\n", 42, -42, 1234);
rv1 = printf(         "PW2: |%+10i| |%+10i| |%+10i|\n", 42, -42, 1234);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PLUS + WIDTH — width < number length\n");
rv  = ft_printf_bonus("PW3: |%+2i| |%+2i| |%+2i|\n", 12345, -12345, 999);
rv1 = printf(         "PW3: |%+2i| |%+2i| |%+2i|\n", 12345, -12345, 999);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PLUS + WIDTH — mixed values\n");
rv  = ft_printf_bonus("PW4: |%+6i| |%+6i| |%+6i| |%+6i|\n",
                       1, -1, 123, -123);
rv1 = printf(         "PW4: |%+6i| |%+6i| |%+6i| |%+6i|\n",
                       1, -1, 123, -123);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PLUS + WIDTH — large numbers\n");
rv  = ft_printf_bonus("PW5: |%+12i| |%+12i|\n", 999999, -999999);
rv1 = printf(         "PW5: |%+12i| |%+12i|\n", 999999, -999999);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("PLUS + WIDTH — INT limits\n");
rv  = ft_printf_bonus("PW6: |%+15i| |%+15i|\n", INT_MAX, INT_MIN);
rv1 = printf(         "PW6: |%+15i| |%+15i|\n", INT_MAX, INT_MIN);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + WIDTH — basic width=5\n");
rv  = ft_printf_bonus("SW1: |% 5i| |% 5i| |% 5i|\n", 42, -42, 0);
rv1 = printf(         "SW1: |% 5i| |% 5i| |% 5i|\n", 42, -42, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + WIDTH — width=10\n");
rv  = ft_printf_bonus("SW2: |% 10i| |% 10i| |% 10i|\n", 42, -42, 1234);
rv1 = printf(         "SW2: |% 10i| |% 10i| |% 10i|\n", 42, -42, 1234);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + WIDTH — width < len\n");
rv  = ft_printf_bonus("SW3: |% 3i| |% 3i| |% 3i|\n", 12345, -12345, 999);
rv1 = printf(         "SW3: |% 3i| |% 3i| |% 3i|\n", 12345, -12345, 999);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + WIDTH — mixed\n");
rv  = ft_printf_bonus("SW4: |% 6i| |% 6i| |% 6i| |% 6i|\n",
                       1, -1, 123, -123);
rv1 = printf(         "SW4: |% 6i| |% 6i| |% 6i| |% 6i|\n",
                       1, -1, 123, -123);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + WIDTH — large numbers\n");
rv  = ft_printf_bonus("SW5: |% 12i| |% 12i|\n", 999999, -999999);
rv1 = printf(         "SW5: |% 12i| |% 12i|\n", 999999, -999999);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + WIDTH — INT limits\n");
rv  = ft_printf_bonus("SW6: |% 15i| |% 15i|\n", INT_MAX, INT_MIN);
rv1 = printf(         "SW6: |% 15i| |% 15i|\n", INT_MAX, INT_MIN);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + WIDTH — basic width=5\n");
rv  = ft_printf_bonus("MW1: |%-5i| |%-5i| |%-5i|\n", 42, -42, 0);
rv1 = printf(         "MW1: |%-5i| |%-5i| |%-5i|\n", 42, -42, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + WIDTH — width=10\n");
rv  = ft_printf_bonus("MW2: |%-10i| |%-10i| |%-10i|\n", 42, -42, 1234);
rv1 = printf(         "MW2: |%-10i| |%-10i| |%-10i|\n", 42, -42, 1234);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + WIDTH — width < len\n");
rv  = ft_printf_bonus("MW3: |%-3i| |%-3i| |%-3i|\n", 12345, -12345, 999);
rv1 = printf(         "MW3: |%-3i| |%-3i| |%-3i|\n", 12345, -12345, 999);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + WIDTH — mixed values\n");
rv  = ft_printf_bonus("MW4: |%-6i| |%-6i| |%-6i| |%-6i|\n",
                      1, -1, 123, -123);
rv1 = printf(         "MW4: |%-6i| |%-6i| |%-6i| |%-6i|\n",
                      1, -1, 123, -123);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + WIDTH — large numbers\n");
rv  = ft_printf_bonus("MW5: |%-12i| |%-12i|\n", 999999, -999999);
rv1 = printf(         "MW5: |%-12i| |%-12i|\n", 999999, -999999);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + WIDTH — INT limits\n");
rv  = ft_printf_bonus("MW6: |%-15i| |%-15i|\n", INT_MAX, INT_MIN);
rv1 = printf(         "MW6: |%-15i| |%-15i|\n", INT_MAX, INT_MIN);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + PLUS + WIDTH — basic width=5\n");
rv  = ft_printf_bonus("MPW1: |%-+5i| |%-+5i| |%-+5i|\n", 42, -42, 0);
rv1 = printf(         "MPW1: |%-+5i| |%-+5i| |%-+5i|\n", 42, -42, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + PLUS + WIDTH — width=10\n");
rv  = ft_printf_bonus("MPW2: |%-+10i| |%-+10i| |%-+10i|\n", 42, -42, 1234);
rv1 = printf(         "MPW2: |%-+10i| |%-+10i| |%-+10i|\n", 42, -42, 1234);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + PLUS + WIDTH — width < len\n");
rv  = ft_printf_bonus("MPW3: |%-+3i| |%-+3i| |%-+3i|\n", 12345, -12345, 999);
rv1 = printf(         "MPW3: |%-+3i| |%-+3i| |%-+3i|\n", 12345, -12345, 999);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + PLUS + WIDTH — mixed values\n");
rv  = ft_printf_bonus("MPW4: |%-+6i| |%-+6i| |%-+6i| |%-+6i|\n",
                      1, -1, 123, -123);
rv1 = printf(         "MPW4: |%-+6i| |%-+6i| |%-+6i| |%-+6i|\n",
                      1, -1, 123, -123);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + PLUS + WIDTH — large numbers\n");
rv  = ft_printf_bonus("MPW5: |%-+12i| |%-+12i|\n", 999999, -999999);
rv1 = printf(         "MPW5: |%-+12i| |%-+12i|\n", 999999, -999999);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + PLUS + WIDTH — INT limits\n");
rv  = ft_printf_bonus("MPW6: |%-+15i| |%-+15i|\n", INT_MAX, INT_MIN);
rv1 = printf(         "MPW6: |%-+15i| |%-+15i|\n", INT_MAX, INT_MIN);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + SPACE + WIDTH — basic width=5\n");
rv  = ft_printf_bonus("MSW1: |%- 5i| |%- 5i| |%- 5i|\n", 42, -42, 0);
rv1 = printf(         "MSW1: |%- 5i| |%- 5i| |%- 5i|\n", 42, -42, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);



printf("MINUS + SPACE + WIDTH — width=10\n");
rv  = ft_printf_bonus("MSW2: |%- 10i| |%- 10i| |%- 10i|\n", 42, -42, 1234);
rv1 = printf(         "MSW2: |%- 10i| |%- 10i| |%- 10i|\n", 42, -42, 1234);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + SPACE + WIDTH — width < len\n");
rv  = ft_printf_bonus("MSW3: |%- 3i| |%- 3i| |%- 3i|\n", 12345, -12345, 999);
rv1 = printf(         "MSW3: |%- 3i| |%- 3i| |%- 3i|\n", 12345, -12345, 999);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + SPACE + WIDTH — mixed values\n");
rv  = ft_printf_bonus("MSW4: |%- 6i| |%- 6i| |%- 6i| |%- 6i|\n",
                      1, -1, 123, -123);
rv1 = printf(         "MSW4: |%- 6i| |%- 6i| |%- 6i| |%- 6i|\n",
                      1, -1, 123, -123);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("MINUS + SPACE + WIDTH — large numbers\n");
rv  = ft_printf_bonus("MSW5: |%- 12i| |%- 12i|\n", 999999, -999999);
rv1 = printf(         "MSW5: |%- 12i| |%- 12i|\n", 999999, -999999);
printf("bonus:%i VS org %i\n\n", rv, rv1);



printf("MINUS + SPACE + WIDTH — INT limits\n");
rv  = ft_printf_bonus("MSW6: |%- 15i| |%- 15i|\n", INT_MAX, INT_MIN);
rv1 = printf(         "MSW6: |%- 15i| |%- 15i|\n", INT_MAX, INT_MIN);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + ZERO + WIDTH — basic width=5\n");
rv  = ft_printf_bonus("SZW1: |% 05i| |% 05i| |% 05i|\n", 42, -42, 0);
rv1 = printf(         "SZW1: |% 05i| |% 05i| |% 05i|\n", 42, -42, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + ZERO + WIDTH — width=8\n");
rv  = ft_printf_bonus("SZW2: |% 08i| |% 08i| |% 08i|\n", 42, -42, 1234);
rv1 = printf(         "SZW2: |% 08i| |% 08i| |% 08i|\n", 42, -42, 1234);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + ZERO + WIDTH — mixed values\n");
rv  = ft_printf_bonus("SZW4: |% 06i| |% 06i| |% 06i| |% 06i|\n",
                      1, -1, 123, -123);
rv1 = printf(         "SZW4: |% 06i| |% 06i| |% 06i| |% 06i|\n",
                      1, -1, 123, -123);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + ZERO + WIDTH — large numbers\n");
rv  = ft_printf_bonus("SZW5: |% 012i| |% 012i|\n", 999999, -999999);
rv1 = printf(         "SZW5: |% 012i| |% 012i|\n", 999999, -999999);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("SPACE + ZERO + WIDTH — INT limits\n");
rv  = ft_printf_bonus("SZW6: |% 020i| |% 020i|\n", INT_MAX, INT_MIN);
rv1 = printf(         "SZW6: |% 020i| |% 020i|\n", INT_MAX, INT_MIN);
printf("bonus:%i VS org %i\n\n", rv, rv1);

printf("ZERO + WIDTH — basic width=5\n");
rv  = ft_printf_bonus("ZW1: |%05i| |%05i| |%05i|\n", 42, -42, 0);
rv1 = printf(         "ZW1: |%05i| |%05i| |%05i|\n", 42, -42, 0);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("ZERO + WIDTH — width=8\n");
rv  = ft_printf_bonus("ZW2: |%08i| |%08i| |%08i|\n", 42, -42, 1234);
rv1 = printf(         "ZW2: |%08i| |%08i| |%08i|\n", 42, -42, 1234);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("ZERO + WIDTH — width=3\n");
rv  = ft_printf_bonus("ZW3: |%03i| |%03i| |%03i|\n", 9, -9, 123);
rv1 = printf(         "ZW3: |%03i| |%03i| |%03i|\n", 9, -9, 123);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("ZERO + WIDTH — mixed values\n");
rv  = ft_printf_bonus("ZW4: |%06i| |%06i| |%06i| |%06i|\n",
                      1, -1, 123, -123);
rv1 = printf(         "ZW4: |%06i| |%06i| |%06i| |%06i|\n",
                      1, -1, 123, -123);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("ZERO + WIDTH — large numbers\n");
rv  = ft_printf_bonus("ZW5: |%012i| |%012i|\n", 999999, -999999);
rv1 = printf(         "ZW5: |%012i| |%012i|\n", 999999, -999999);
printf("bonus:%i VS org %i\n\n", rv, rv1);


printf("ZERO + WIDTH — INT limits\n");
rv  = ft_printf_bonus("ZW6: |%020i| |%020i|\n", INT_MAX, INT_MIN);
rv1 = printf(         "ZW6: |%020i| |%020i|\n", INT_MAX, INT_MIN);
printf("bonus:%i VS org %i\n\n", rv, rv1);



    return (0);
}
