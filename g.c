#include <stdio.h>
#include "bonus/includes_bonus/ft_printf_bonus.h"

int main(void)
{
    int org;
    int bonus;

	/* 11) Kombos width + precision + Flags */
	printf("P11: flags + width + precision mix\n");
	// org = printf("P11: |%-#08.3%| |%+05.2%| |%- 10.4%|\n");
	bonus = ft_printf_bonus("P11:|%+05.2%|\n");
	// printf("P11: bonus:%d VS org %d\n\n", bonus, org);
    return (0);
}
