#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

// int main(void)
// {
//     char        c = 'A';
//     char       *s = "Hello";
//     void       *p = (void *)0x1234abcd;
//     int         d = -42;
//     int         i = 12345;
//     unsigned    u = 4294967295;
//     unsigned    x = 0xabcdef;
//     unsigned    X = 0x123456;
//     char        pct = '%';

//     // int r1 = ft_printf_bonus(
//     //     "c:%c s:%s p:%p d:%d i:%i u:%u x:%x X:%X %%:%c\n",
//     //     c, s, p, d, i, u, x, X, pct
//     // );

//     // int r2 = printf(
//     //     "c:%c s:%s p:%p d:%d i:%i u:%u x:%x X:%X %%:%c\n",
//     //     c, s, p, d, i, u, x, X, pct
//     // );

//     int r1 = ft_printf_bonus(
//         "d: %d",
//           d
//     );

//     int r2 = printf(
//         "d: %d",
//          d
//     );



//     printf("ft_printf_bonus returned: %d\n", r1);
//     printf("printf          returned: %d\n", r2);

//     return 0;
// }


// main.c
#include <stdio.h>
#include <limits.h>
#include <stdint.h>
#include <stddef.h>

// Passe den Prototyp ggf. an deine Signatur an:
int ft_printf_bonus(const char *fmt, ...);

int main(void)
{
    // Testdaten
    char        cA   = 'A';
    char        cNul = '\0';
    const char *s1   = "hello";
    const char *sNil = NULL;

    int         zero = 0;
    int         neg  = -12345;
    int         imin = INT_MIN;
    int         imax = INT_MAX;

    unsigned int u0   = 0u;
    unsigned int umax = UINT_MAX;

    unsigned int xl0  = 0u;
    unsigned int xlf  = 0xFu;
    unsigned int xld  = 0xDEADBEEFu;

    unsigned int xU0  = 0u;
    unsigned int xUf  = 0xFu;
    unsigned int xUd  = 0xDEADBEEFu;

    int   local   = 0x1337;
    void *pnull   = NULL;
    void *pvalid  = &local;

    // Ein EINZIGER Formatstring, der alles abdeckt – ohne Optionen
    const char *fmt =
        "START|"
        "%c|"          // 'A'
        "%c|"          // '\0' (unsichtbar, zählt zur Länge)
        "%s|"          // "hello"
        "%s|"          // NULL -> "(null)"
        "%p|"          // NULL pointer
        "%p|"          // gültiger pointer
        "%d|"          // 0
        "%d|"          // -12345
        "%d|"          // INT_MIN
        "%d|"          // INT_MAX
        "%i|"          // 0
        "%i|"          // 1
        "%u|"          // 0
        "%u|"          // UINT_MAX
        "%x|"          // 0
        "%x|"          // 0xF
        "%x|"          // 0xDEADBEEF
        "%X|"          // 0
        "%X|"          // 0xF
        "%X|"          // 0xDEADBEEF
        "%%|"          // Prozentzeichen
        "END\n";

    // ft_printf_bonus – EIN Aufruf
    int r_ft = ft_printf_bonus(
        fmt,
        cA, cNul,        // %c %c
        s1, sNil,        // %s %s
        pnull, pvalid,   // %p %p
        zero, neg, imin, imax, // %d %d %d %d
        0, 1,            // %i %i
        u0, umax,        // %u %u
        xl0, xlf, xld,   // %x %x %x
        xU0, xUf, xUd    // %X %X %X
    );

    // printf – EIN Aufruf, mit exakt denselben Argumenten
    int r_sys = printf(
        fmt,
        cA, cNul,        // %c %c
        s1, sNil,        // %s %s
        pnull, pvalid,   // %p %p
        zero, neg, imin, imax, // %d %d %d %d
        0, 1,            // %i %i
        u0, umax,        // %u %u
        xl0, xlf, xld,   // %x %x %x
        xU0, xUf, xUd    // %X %X %X
    );

    // Ergebnisvergleich
    printf(
        "RETURNS -> ft_printf_bonus: %d | printf: %d | equal: %s\n",
        r_ft, r_sys, (r_ft == r_sys ? "YES" : "NO")
    );

    return 0;
}
