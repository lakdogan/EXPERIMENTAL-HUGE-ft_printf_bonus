// literal_test.c
#include <stdio.h>

int main(void)
{
    int org;

    org = printf("P9: |XXX%5%%YYY| |A%-5%%B| |__%10%%__|\n");
    printf(" -> org returned: %d\n", org);
    return 0;
}
