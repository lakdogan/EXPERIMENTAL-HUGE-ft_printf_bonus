// literal_test.c
#include <stdio.h>

int main(void)
{
    int org;

    org = printf("%06%\n");
    printf(" -> org returned: %d\n", org);
    return 0;
}
